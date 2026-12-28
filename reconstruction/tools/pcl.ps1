# Parallel compile helper for build.bat (11 Dec). cl 13.10 has no /MP and Intel/VC6/VC 7.0 sources were
# compiled one by one, so new sources compiled on one core. build.bat writes a plan file and this
# runs it on a pool of worker processes:
#   R <rspfile> <command>   the rsp lists source files (one per line); they are split into chunk
#                           files <rspfile>.<k> (round robin) and each chunk runs as <command> @<chunk>.
#                           Every chunk gets the same command, so the same flags as the serial build.
#   C <command>             one job as it is (build.bat uses it for its per-file icl/vc6/vc70 compiles).
# Commands run through cmd /c in the current folder with the caller's environment. Objects are
# named by source basename, and basenames are unique across src (tools/layout.py), so chunks never
# write the same object. After all jobs end, the output of each is printed (failed ones last, so a
# build log's tail shows the errors); the exit code is 1 if any job failed, else 0.
#   powershell -NoProfile -ExecutionPolicy Bypass -File tools\pcl.ps1 <planfile> [workers]
# workers: default min(NUMBER_OF_PROCESSORS, 12).
param([Parameter(Mandatory = $true)][string]$Plan, [int]$Workers = 0)
$ErrorActionPreference = 'Stop'
if ($Workers -le 0) { $Workers = [Math]::Min([int]$env:NUMBER_OF_PROCESSORS, 12) }
if ($Workers -le 0) { $Workers = 8 }
$cwd = (Get-Location).ProviderPath
[System.Environment]::CurrentDirectory = $cwd   # (relative plan paths for the .NET file calls)
$planLines = @([System.IO.File]::ReadAllLines($Plan) | Where-Object { $_.Trim() -ne '' })

# files listed in all R entries: chunks of about total/(3*workers) files keep the pool balanced
$rsps = @{}
$total = 0
foreach ($l in $planLines) {
    if ($l.StartsWith('R ')) {
        $f = $l.Substring(2).Trim().Split(' ', 2)[0]
        $files = @([System.IO.File]::ReadAllLines($f) | Where-Object { $_.Trim() -ne '' })
        $rsps[$f] = $files
        $total += $files.Count
    }
}
$chunk = [Math]::Max(1, [int][Math]::Ceiling($total / (3.0 * $Workers)))

$jobs = New-Object System.Collections.ArrayList
foreach ($l in $planLines) {
    if ($l.StartsWith('R ')) {
        $parts = $l.Substring(2).Trim().Split(' ', 2)
        $f = $parts[0]; $cmd = $parts[1]
        $files = $rsps[$f]
        if ($files.Count -eq 0) { continue }
        $n = [int][Math]::Ceiling($files.Count / [double]$chunk)
        for ($k = 0; $k -lt $n; $k++) {
            $sel = New-Object System.Collections.ArrayList
            for ($i = $k; $i -lt $files.Count; $i += $n) { [void]$sel.Add($files[$i]) }
            $cf = '{0}.{1}' -f $f, $k
            [System.IO.File]::WriteAllLines($cf, [string[]]$sel.ToArray())
            [void]$jobs.Add([pscustomobject]@{ Cmd = "$cmd @$cf"; Size = $sel.Count; Log = "$cf.log"; Proc = $null; Rc = $null; T0 = $null; Sec = 0.0 })
        }
    } elseif ($l.StartsWith('C ')) {
        $log = '{0}.c{1}.log' -f $Plan, $jobs.Count
        [void]$jobs.Add([pscustomobject]@{ Cmd = $l.Substring(2).Trim(); Size = 1; Log = $log; Proc = $null; Rc = $null; T0 = $null; Sec = 0.0 })
    } else {
        Write-Output "pcl: bad plan line: $l"
        exit 1
    }
}

function Start-Job1($j) {
    $psi = New-Object System.Diagnostics.ProcessStartInfo
    $psi.FileName = $env:ComSpec
    if (-not $psi.FileName) { $psi.FileName = 'cmd.exe' }
    # /s: cmd strips exactly the outer quotes, the command keeps its own
    $psi.Arguments = '/d /s /c "' + $j.Cmd + ' > "' + $j.Log + '" 2>&1"'
    $psi.UseShellExecute = $false
    $psi.WorkingDirectory = $cwd
    $j.Proc = [System.Diagnostics.Process]::Start($psi)
}

# biggest jobs first (chunks before single files), at most $Workers at a time
$wall = [DateTime]::Now
$queue = New-Object System.Collections.Queue
foreach ($j in ($jobs | Sort-Object -Property Size -Descending)) { $queue.Enqueue($j) }
$running = New-Object System.Collections.ArrayList
while ($queue.Count -gt 0 -or $running.Count -gt 0) {
    while ($queue.Count -gt 0 -and $running.Count -lt $Workers) {
        $j = $queue.Dequeue(); $j.T0 = [DateTime]::Now; Start-Job1 $j; [void]$running.Add($j)
    }
    foreach ($j in @($running)) {
        if ($j.Proc.HasExited) {
            $j.Proc.WaitForExit()
            $j.Rc = $j.Proc.ExitCode
            $j.Sec = ([DateTime]::Now - $j.T0).TotalSeconds
            [void]$running.Remove($j)
        }
    }
    if ($running.Count -ge $Workers -or ($queue.Count -eq 0 -and $running.Count -gt 0)) { Start-Sleep -Milliseconds 50 }
}

$failed = @($jobs | Where-Object { $_.Rc -ne 0 })
foreach ($j in (@($jobs | Where-Object { $_.Rc -eq 0 }) + $failed)) {
    if ($j.Rc -ne 0) { Write-Output ('pcl: FAILED (rc {0}): {1}' -f $j.Rc, $j.Cmd) }
    if (Test-Path $j.Log) { Get-Content $j.Log | Write-Output; Remove-Item $j.Log -ErrorAction SilentlyContinue }
}
foreach ($f in $rsps.Keys) { Remove-Item ($f + '.*') -ErrorAction SilentlyContinue }
# (PCL_VERBOSE=1: the slowest jobs, for tuning)
if ($env:PCL_VERBOSE -eq '1') { foreach ($j in ($jobs | Sort-Object -Property Sec -Descending | Select-Object -First 8)) { Write-Output ('pcl: {0,6:N2} s  {1}' -f $j.Sec, $j.Cmd) }
    $c = @($jobs | Where-Object { $_.Cmd.StartsWith('call ') }); $r = @($jobs | Where-Object { -not $_.Cmd.StartsWith('call ') })
    Write-Output ('pcl: job seconds: {0:N1} in {1} chunks, {2:N1} in {3} single-file jobs' -f ($r | Measure-Object -Property Sec -Sum).Sum, $r.Count, ($c | Measure-Object -Property Sec -Sum).Sum, $c.Count) }
Write-Output ('pcl: {0} jobs ({1} listed files, {2} per chunk), {3} workers, {4} failed, {5:N1} s' -f $jobs.Count, $total, $chunk, $Workers, $failed.Count, ([DateTime]::Now - $wall).TotalSeconds)
if ($failed.Count -gt 0) { exit 1 }
exit 0
