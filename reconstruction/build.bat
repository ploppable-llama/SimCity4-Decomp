@echo off
rem Rebuilds "SimCity 4.exe" from the scaffold, library sources and decompiled sources.
rem Toolchain: VS .NET 2003 (cl 13.10.3077 / link 7.10.3077).
setlocal
rem (11 Dec) "build.bat /sub <name> <file>": one per-file compile (:iclsrc, :vc6src, :vc70src) for the parallel
rem compile helper tools\pcl.ps1, run in a child cmd that inherits this build's environment and folder
if "%~1"=="/sub" goto sub_%~2
call "C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat" >nul
cd /d %~dp0
set OUT=out\ReleaseSRT
set OBJ=%OUT%\obj
set LUA=C:\SimCity4\ThirdParty\lua-5.0
rem STLport 4.6.0, built with its stock vc7.mak (nmake /f vc7.mak release_static)
set STLP=C:\SimCity4\ThirdParty\STLport-4.6.0
rem Scion (community reimplementation of the Gonzo/Rizzo framework, LGPL-2.1+);
rem the framework libraries were built with /O1 (functions packed, unaligned)
set SCION=C:\SimCity4\ThirdParty\scion
rem The build is incremental: tools/vmsync.py deletes the objects whose sources
rem changed (obj\text, obj\srcraw, data.obj, header_pad.obj), and only missing
rem objects are compiled. Library placement is redone on every build, from obj\libsrc.
rem Source placement (obj\src) is incremental since 6 Nov: only missing placed objects
rem are made; tools/sync.py deletes those whose source, map, compiled object or relevant
rem drops/hhdrops names changed (tools/placecache.py). Before, objplace ran on all ~7,600
rem source objects on every build, most of a 2-3 minute one-file build.
for %%d in (text textnew src srcraw libsrc libs) do if not exist %OBJ%\%%d mkdir %OBJ%\%%d
del /q %OBJ%\libs\*.obj %OBJ%\textnew\*.obj 2>nul

for %%t in (pefix mksyms objplace) do (
  if not exist %OUT%\%%t.exe cl /nologo /O2 /Fe%OUT%\%%t.exe /Fo%OBJ%\%%t.obj tools\%%t.c >nul || goto fail
)

rem absolute symbols for code and data that source code references but does not define
rem (symbols_src.txt reserves the names decompiled sources define themselves; names
rem at scaffold chunk starts resolve to the chunk instead, place\alias.rsp, tools/mkalias.py)
%OUT%\mksyms.exe %OBJ%\syms.obj place\alias_reserve.txt symbols_src.txt symbols.txt place\libs\externs.txt place\gamecopies_syms.txt symbols_placeholder.txt >nul || goto fail

rem scaffold (inline-asm chunks and verbatim data); a full compile takes ~10 s.
rem Chunks and blob pieces start at arbitrary addresses, so they get 1-byte alignment.
rem Only scaffold files without an object are compiled; obj\text holds exactly one
rem object per scaffold file (vmsync deletes those of removed files).
del %OBJ%\todo_text.rsp 2>nul
for %%f in (scaffold\text\*.c) do if not exist %OBJ%\text\%%~nf.obj echo %%f>>%OBJ%\todo_text.rsp
if exist %OBJ%\todo_text.rsp (
  cl /nologo /c /Fo%OBJ%\textnew\ @%OBJ%\todo_text.rsp >nul || goto fail
  for %%f in (%OBJ%\textnew\*.obj) do %OUT%\objplace.exe %%f %OBJ%\text\%%~nxf -align1 .text$ >nul || goto fail
)
if not exist %OBJ%\data.obj (
  cl /nologo /c /Fo%OBJ%\ scaffold\data.c >nul || goto fail
  %OUT%\objplace.exe %OBJ%\data.obj %OBJ%\data.obj -align1 .rdata$ -align1 .data$ -align1 .data1$ -align1 .bss$ >nul || goto fail
)
if not exist %OBJ%\header_pad.obj cl /nologo /c /Fo%OBJ%\ scaffold\header_pad.c >nul || goto fail

rem Libraries, linked like the original and placed at the original addresses
rem (place\libs is produced by tools/place.py):
rem  - Lua 5.0 from its original source, built like the original (/O2 /MT)
rem  - the static CRT: Microsoft's VS2003 RTM LIBCMT.lib, extracted once
rem  - STLport 4.6.0's static release library, extracted once
rem  - the framework functions Scion reproduces exactly, compiled once
if not exist %OBJ%\libsrc\lua.done (
  for %%f in (lapi lcode ldebug ldo ldump lfunc lgc llex lmem lobject lopcodes lparser lstate lstring ltable ltm lundump lvm lzio) do (
    cl /nologo /c /MT /O2 /I%LUA%\include /I%LUA%\src /Fo%OBJ%\libsrc\ %LUA%\src\%%f.c >nul || goto fail
  )
  cl /nologo /c /MT /O2 /I%LUA%\include /I%LUA%\src /Fo%OBJ%\libsrc\ %LUA%\src\lib\*.c >nul || goto fail
  echo.>%OBJ%\libsrc\lua.done
)
if not exist %OBJ%\libsrc\libcmt.done (
  lib /nologo /list "%MSVCDir%\lib\libcmt.lib" > %OBJ%\libsrc\libcmt.txt
  set n=0
  for /f "delims=" %%m in (%OBJ%\libsrc\libcmt.txt) do call :extract "%%m"
  echo.>%OBJ%\libsrc\libcmt.done
)
if not exist %OBJ%\libsrc\stlport.done (
  for /f %%m in ('lib /nologo /list %STLP%\lib\stlport_vc7_static.lib') do (
    lib /nologo /extract:%%m /out:%OBJ%\libsrc\%%~nxm %STLP%\lib\stlport_vc7_static.lib >nul || goto fail
  )
  echo.>%OBJ%\libsrc\stlport.done
)
rem  STLport 4.5.3 (what the game shipped; work/stl1/findings.md), vc7 makefile release flags, replaces
rem  the 4.6.0 library objects above for placement (headers for the sources stay 4.6.0)
if not exist %OBJ%\libsrc\stlport453.done (
  copy /y C:\SimCity4\ThirdParty\stlport453\*.obj %OBJ%\libsrc\ >nul || goto fail
  echo.>%OBJ%\libsrc\stlport453.done
)
if not exist %OBJ%\libsrc\scion.done (
  cl /nologo /c /O1 /GF /MT /W3 /I%SCION%\include /I%SCION%\framework\include /I%SCION%\gzresource\include ^
    /I%STLP%\stlport /DWIN32 /DNDEBUG /Fo%OBJ%\libsrc\ %SCION%\framework\src\*.cpp %SCION%\gzresource\src\*.cpp >nul || goto fail
  echo.>%OBJ%\libsrc\scion.done
)
rem Gimex's zlib 1.1.3, libpng 1.0.5 and IJG jpeg-6a (jconfig.h with boolean = int) were built with Intel C++ 6.0 (build
rem 020321Z), /O2; compiled once with that compiler (its paths set only here)
if not exist %OBJ%\libsrc\icl5.done call :icllibs || goto fail
rem Placed sections get 1-byte alignment: the original has some at addresses
rem their compiled alignment does not allow (e.g. STLport COMDATs at odd addresses).
rem (tools/sync.py writes place_libs.txt and place_batch.txt, one object per line, for objplace -batch:
rem 12 processes share the lines. Without them, one objplace run per object as before.)
if exist place_libs.txt (
  %OUT%\objplace.exe -batch place_libs.txt 12 >nul || goto fail
  del place_libs.txt
) else (
  for %%f in (place\libs\*.map) do (
    %OUT%\objplace.exe %OBJ%\libsrc\%%~nf.obj %OBJ%\libs\%%~nf.obj %%f -align1 .text$ -align1 .rdata$ -align1 .data$ -align1 .data1$ -align1 .bss$ >nul || goto fail
  )
)

rem decompiled sources, compiled with the flags recovered for the game code
rem (/O2 spelled out without /Gy keeps them out of COMDATs, so /OPT:REF never drops them)
rem framework library code (0x870000-0x9E0000) was built with /O1 (src\o1), here
rem also without /Gy; functions the original compiled with C++ exception handling
rem are in src\eh and src\o1eh (/EHsc). Only sources without an object compile.
rem The /O2 game code is in src\game. Every set is grouped in class folders,
rem src\<set>\<Class>\<file> (tools/layout.py), so the loops recurse (for /r); objects are
rem named by basename, which is why basenames must be unique across src.
del %OBJ%\todo_*.rsp.* %OBJ%\todo_*.lst %OBJ%\pcl_plan.txt 2>nul
del %OBJ%\todo_*.rsp 2>nul
rem (11 Dec) tools/sync.py lists the sources whose object is missing in place_srctodo.txt ("<todo file>
rem <path>"; each is tested again, so a list a build already used is harmless); the loops below test
rem all ~13,000 on the mounted tree, which took ~10 s, and run only without it
if not exist place_srctodo.txt goto srcscan
for /f "usebackq tokens=1,*" %%a in ("place_srctodo.txt") do if not exist %OBJ%\srcraw\%%~nb.obj echo %%~fb>>%OBJ%\todo_%%a
goto srclisted
:srcscan
if exist src\game for /r src\game %%f in (*.cpp *.c) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_o2.rsp
if exist src\o1 for /r src\o1 %%f in (*.cpp) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_o1.rsp
if exist src\eh for /r src\eh %%f in (*.cpp) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_eh.rsp
if exist src\o1eh for /r src\o1eh %%f in (*.cpp) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_o1eh.rsp
rem functions the original built without optimization (/Od: STLport helpers) are in src\od
if exist src\od for /r src\od %%f in (*.cpp) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_od.rsp
rem code the original built with Intel C++ 6.0 (src\icl; first line "// flags: icl [options]")
if exist src\icl for /r src\icl %%f in (*.c *.cpp) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_icl.lst
rem code the original built with Visual C++ 6.0 (src\vc6; first line "// flags: vc6 [options]"; Miles, 25 Nov)
if exist src\vc6 for /r src\vc6 %%f in (*.c *.cpp) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_vc6.lst
rem code only Visual C++ .NET 2002 reproduces (src\vc70; first line "// flags: vc70 [options]"; sound code, 28 Dec)
if exist src\vc70 for /r src\vc70 %%f in (*.c *.cpp) do if not exist %OBJ%\srcraw\%%~nf.obj echo %%f>>%OBJ%\todo_vc70.lst
:srclisted
rem (11 Dec) Parallel compile: cl 13.10 has no /MP, so with PCL_MIN (default 150) or more new sources
rem the lists go to tools\pcl.ps1, which splits each rsp into chunks compiled by concurrent cl
rem processes with the same flags (objects are named by basename, unique across src, so chunks
rem never collide) and runs the per-file icl/vc6/vc70 compiles (build.bat /sub) in the same pool;
rem PCL_JOBS workers (default min(cores, 12)). PCL_JOBS=1, fewer files or no powershell: the
rem serial commands below, as before. The objects are the same either way (measured: identical
rem but for the COFF time stamp; no /Zi, so no shared pdb). Measured in the container: serial cl
rem takes ~50 ms a file, so 30 new files compile in ~1.5 s and the pool (powershell start, one
rem process per job) is slower; 560 files: 28.5 s serial, 16 s parallel (concurrent compiles
rem run ~4x slower each at ~30% host CPU: something serialises them; 6, 12 or 20 workers alike).
set NNEW=0
for /f %%n in ('type %OBJ%\todo_*.rsp %OBJ%\todo_*.lst 2^>nul ^| find /c /v ""') do set NNEW=%%n
if not defined PCL_MIN set PCL_MIN=150
set PCL=0
if %NNEW% GEQ %PCL_MIN% if not "%PCL_JOBS%"=="1" (where powershell >nul 2>nul && set PCL=1)
if "%PCL%"=="1" goto pcomp
if exist %OBJ%\todo_o2.rsp cl /nologo /c @flags.rsp /Fo%OBJ%\srcraw\ @%OBJ%\todo_o2.rsp || goto fail
if exist %OBJ%\todo_o1.rsp cl /nologo /c @flags_o1.rsp /Fo%OBJ%\srcraw\ @%OBJ%\todo_o1.rsp || goto fail
if exist %OBJ%\todo_eh.rsp cl /nologo /c @flags.rsp /EHsc /Fo%OBJ%\srcraw\ @%OBJ%\todo_eh.rsp || goto fail
if exist %OBJ%\todo_o1eh.rsp cl /nologo /c @flags_o1.rsp /EHsc /Fo%OBJ%\srcraw\ @%OBJ%\todo_o1eh.rsp || goto fail
if exist %OBJ%\todo_od.rsp cl /nologo /c @flags_od.rsp /Fo%OBJ%\srcraw\ @%OBJ%\todo_od.rsp || goto fail
if exist %OBJ%\todo_icl.lst for /f "usebackq delims=" %%f in ("%OBJ%\todo_icl.lst") do call :iclsrc %%f || goto fail
if exist %OBJ%\todo_vc6.lst for /f "usebackq delims=" %%f in ("%OBJ%\todo_vc6.lst") do call :vc6src %%f || goto fail
if exist %OBJ%\todo_vc70.lst for /f "usebackq delims=" %%f in ("%OBJ%\todo_vc70.lst") do call :vc70src %%f || goto fail
goto compiled
:pcomp
rem (plan lines: "R <rsp> <command>" chunks the rsp, "C <command>" is one job; tools\pcl.ps1)
if exist %OBJ%\todo_o2.rsp (echo R %OBJ%\todo_o2.rsp cl /nologo /c @flags.rsp /Fo%OBJ%\srcraw\)>>%OBJ%\pcl_plan.txt
if exist %OBJ%\todo_o1.rsp (echo R %OBJ%\todo_o1.rsp cl /nologo /c @flags_o1.rsp /Fo%OBJ%\srcraw\)>>%OBJ%\pcl_plan.txt
if exist %OBJ%\todo_eh.rsp (echo R %OBJ%\todo_eh.rsp cl /nologo /c @flags.rsp /EHsc /Fo%OBJ%\srcraw\)>>%OBJ%\pcl_plan.txt
if exist %OBJ%\todo_o1eh.rsp (echo R %OBJ%\todo_o1eh.rsp cl /nologo /c @flags_o1.rsp /EHsc /Fo%OBJ%\srcraw\)>>%OBJ%\pcl_plan.txt
if exist %OBJ%\todo_od.rsp (echo R %OBJ%\todo_od.rsp cl /nologo /c @flags_od.rsp /Fo%OBJ%\srcraw\)>>%OBJ%\pcl_plan.txt
if exist %OBJ%\todo_icl.lst for /f "usebackq delims=" %%f in ("%OBJ%\todo_icl.lst") do (echo C call "%~f0" /sub iclsrc %%f)>>%OBJ%\pcl_plan.txt
if exist %OBJ%\todo_vc6.lst for /f "usebackq delims=" %%f in ("%OBJ%\todo_vc6.lst") do (echo C call "%~f0" /sub vc6src %%f)>>%OBJ%\pcl_plan.txt
if exist %OBJ%\todo_vc70.lst for /f "usebackq delims=" %%f in ("%OBJ%\todo_vc70.lst") do (echo C call "%~f0" /sub vc70src %%f)>>%OBJ%\pcl_plan.txt
powershell -NoProfile -ExecutionPolicy Bypass -File tools\pcl.ps1 %OBJ%\pcl_plan.txt %PCL_JOBS% || goto fail
:compiled
rem (lldcheck --prep drops this line: the real build after it uses the list too)
del place_srctodo.txt 2>nul
rem their string literals, constants, vtables and compiler-generated functions go
rem to the original addresses (place\src is written by tools/check.py); names the
rem build defines elsewhere (place\drops.txt, tools/mkdrops.sh) drop unplaced copies,
rem in every object, with or without a map
rem game-code objects (src\game, src\eh) also bind names the original has a
rem separate game-code copy of to that copy (place\gamecopies.txt)
rem (tools/sync.py lists the sources whose placed object is missing; without the lists, test every one)
if not exist place_batch.txt goto onebyone
%OUT%\objplace.exe -batch place_batch.txt 12 >nul || goto fail
del place_batch.txt place_todo_gc.txt place_todo_other.txt 2>nul
goto placed
:onebyone
if exist place_todo_gc.txt goto placelists
type nul > place_todo_gc.txt
type nul > place_todo_other.txt
for %%s in (game eh) do if exist src\%%s for /f "delims=" %%f in ('dir /s /b src\%%s\*.cpp src\%%s\*.c 2^>nul') do if not exist %OBJ%\src\%%~nf.obj echo %%f>>place_todo_gc.txt
for %%s in (o1 o1eh od icl vc6 vc70) do if exist src\%%s for /f "delims=" %%f in ('dir /s /b src\%%s\*.cpp src\%%s\*.c 2^>nul') do if not exist %OBJ%\src\%%~nf.obj echo %%f>>place_todo_other.txt
:placelists
for /f "usebackq delims=" %%f in ("place_todo_gc.txt") do (
  if exist place\src\%%~nf.map (
    %OUT%\objplace.exe %OBJ%\srcraw\%%~nf.obj %OBJ%\src\%%~nf.obj place\src\%%~nf.map -drops place\drops.txt -hhdrops place\hhdrops.txt -noicf -rename place\gamecopies_rename.txt >nul || goto fail
  ) else (
    %OUT%\objplace.exe %OBJ%\srcraw\%%~nf.obj %OBJ%\src\%%~nf.obj -drops place\drops.txt -hhdrops place\hhdrops.txt -noicf -rename place\gamecopies_rename.txt >nul || goto fail
  )
)
if exist place_todo_other.txt for /f "usebackq delims=" %%f in ("place_todo_other.txt") do (
  if exist place\src\%%~nf.map (
    %OUT%\objplace.exe %OBJ%\srcraw\%%~nf.obj %OBJ%\src\%%~nf.obj place\src\%%~nf.map -drops place\drops.txt -hhdrops place\hhdrops.txt -noicf >nul || goto fail
  ) else (
    %OUT%\objplace.exe %OBJ%\srcraw\%%~nf.obj %OBJ%\src\%%~nf.obj -drops place\drops.txt -hhdrops place\hhdrops.txt -noicf >nul || goto fail
  )
)
del place_todo_gc.txt place_todo_other.txt 2>nul
:placed

rc /fo %OBJ%\simcity4.res scaffold\simcity4.rc || goto fail

set SRCOBJ=
if exist %OBJ%\src\*.obj set SRCOBJ=%OBJ%\src\*.obj
rem (data.obj before the libraries: sections are ordered by first mention, and libs also use .data1)
link /nologo /NODEFAULTLIB /ENTRY:sub_00407000 /SUBSYSTEM:WINDOWS /FIXED /INCREMENTAL:NO ^
  /OPT:REF /OPT:ICF /FILEALIGN:0x1000 /SAFESEH:NO /MAP:%OUT%\linked.map /OUT:%OUT%\linked.exe ^
  @place\libs\includes.txt @place\srcinc0.rsp @place\srcinc1.rsp ^
  @place\srcinc2.rsp @place\srcinc3.rsp @place\srcinc4.rsp @place\srcinc5.rsp ^
  @place\srcinc6.rsp @place\srcinc7.rsp @place\srcinc8.rsp @place\srcinc9.rsp ^
  @place\srcinc10.rsp @place\srcinc11.rsp ^
  @place\alias0.rsp @place\alias1.rsp @place\alias2.rsp @place\alias3.rsp ^
  @place\alias4.rsp @place\alias5.rsp @place\alias6.rsp @place\alias7.rsp ^
  @place\alias8.rsp @place\alias9.rsp @place\alias10.rsp @place\alias11.rsp ^
  @place\alias12.rsp @place\alias13.rsp @place\alias14.rsp @place\alias15.rsp ^
  @place\alias16.rsp @place\alias17.rsp @place\alias18.rsp @place\alias19.rsp ^
  @place\alias20.rsp @place\alias21.rsp @place\alias22.rsp @place\alias23.rsp ^
  @place\alias24.rsp @place\alias25.rsp @place\alias26.rsp @place\alias27.rsp ^
  @place\alias28.rsp @place\alias29.rsp @place\alias30.rsp @place\alias31.rsp ^
  @place\alias32.rsp @place\alias33.rsp @place\alias34.rsp @place\alias35.rsp ^
  @place\alias36.rsp @place\alias37.rsp @place\alias38.rsp @place\alias39.rsp ^
  @place\alias40.rsp @place\alias41.rsp @place\alias42.rsp @place\alias43.rsp ^
  @place\alias44.rsp @place\alias45.rsp @place\alias46.rsp @place\alias47.rsp ^
  @place\alias48.rsp @place\alias49.rsp @place\alias50.rsp @place\alias51.rsp ^
  @place\alias52.rsp @place\alias53.rsp @place\alias54.rsp @place\alias55.rsp ^
  @place\alias56.rsp @place\alias57.rsp @place\alias58.rsp @place\alias59.rsp ^
  @place\alias60.rsp @place\alias61.rsp @place\alias62.rsp @place\alias63.rsp ^
  @place\alias64.rsp @place\alias65.rsp @place\alias66.rsp @place\alias67.rsp ^
  @place\alias68.rsp @place\alias69.rsp @place\alias70.rsp @place\alias71.rsp ^
  @place\alias72.rsp @place\alias73.rsp @place\alias74.rsp @place\alias75.rsp ^
  @place\alias76.rsp @place\alias77.rsp @place\alias78.rsp @place\alias79.rsp ^
  %OBJ%\header_pad.obj %OBJ%\text\*.obj %OBJ%\data.obj %OBJ%\libs\*.obj %SRCOBJ% %OBJ%\syms.obj ^
  %OBJ%\simcity4.res || goto fail
%OUT%\pefix.exe %OUT%\linked.exe "%OUT%\SimCity 4.exe" pefix.txt >nul || goto fail
echo BUILD OK
exit /b 0

:icllibs
setlocal
set ICL=C:\Program Files\Intel\Compiler60\IA32
set PATH=%ICL%\Bin;%PATH%
set INCLUDE=%ICL%\Include;%INCLUDE%
set Z=C:\SimCity4\ThirdParty\zlib-1.1.3
set J=C:\SimCity4\ThirdParty\jpeg-6a
set P=C:\SimCity4\ThirdParty\libpng-1.0.5
icl /nologo /c /O2 /MT /Fo%OBJ%\libsrc\ %Z%\adler32.c %Z%\compress.c %Z%\crc32.c %Z%\deflate.c %Z%\gzio.c %Z%\infblock.c %Z%\infcodes.c %Z%\inffast.c %Z%\inflate.c %Z%\inftrees.c %Z%\infutil.c %Z%\trees.c %Z%\uncompr.c %Z%\zutil.c >nul || exit /b 1
for %%f in (jcapimin jcapistd jccoefct jccolor jcdctmgr jchuff jcinit jcmainct jcmarker jcmaster jcomapi jcparam jcphuff jcprepct jcsample jctrans jdapimin jdapistd jdatadst jdatasrc jdcoefct jdcolor jddctmgr jdhuff jdinput jdmainct jdmarker jdmaster jdmerge jdphuff jdpostct jdsample jdtrans jerror jfdctflt jfdctfst jfdctint jidctflt jidctfst jidctint jidctred jmemmgr jmemansi jquant1 jquant2 jutils) do (
  icl /nologo /c /O2 /MT /I%J% /Fo%OBJ%\libsrc\ %J%\%%f.c >nul || exit /b 1
)
for %%f in (png pngerror pngget pngmem pngpread pngread pngrio pngrtran pngrutil pngset pngtrans pngwio pngwrite pngwtran pngwutil) do (
  icl /nologo /c /O2 /MT /DPNG_USER_MEM_SUPPORTED /I%Z% /Fo%OBJ%\libsrc\ %P%\%%f.c >nul || exit /b 1
)
rem Intel runtime (vecmem, cpu_disp_mt...): placed from libircmt.lib at 0xA58430
for %%m in (cpcheck_mt cpu_disp_mt dispfail_mt pgopti_mt psa_mt vecmem xmm_malloc_mt) do lib /nologo /extract:%%m.obj /out:%OBJ%\libsrc\%%m.obj "%ICL%\Lib\libircmt.lib" >nul || exit /b 1
echo.>%OBJ%\libsrc\icl5.done
endlocal
exit /b 0

:extract
set /a n+=1
lib /nologo /extract:%1 /out:%OBJ%\libsrc\m%n%_%~n1.obj "%MSVCDir%\lib\libcmt.lib" >nul
goto :eof

:sub_iclsrc
rem (build.bat /sub iclsrc, vc6src or vc70src <file>: tools\pcl.ps1's jobs, see the top)
call :iclsrc %3
exit /b
:sub_vc6src
call :vc6src %3
exit /b
:sub_vc70src
call :vc70src %3
exit /b

:vc6src
rem one src\vc6 file: Visual C++ 6.0 cl with the options after "// flags: vc6" on its first line
setlocal
set VC6=C:\SimCity4\ThirdParty\VC6
set PATH=%VC6%\BIN;%PATH%
set INCLUDE=%VC6%\INCLUDE
set LIB=%VC6%\LIB
set VC6OPT=
for /f "usebackq eol=| tokens=3*" %%a in ("%~1") do (
  set VC6OPT=%%b
  goto :vc6opt
)
:vc6opt
rem (no /Gy, and the flags line spells /O2 out without it: placed functions must not be COMDATs, or /OPT:REF drops the uncalled ones)
cl /nologo /c /Iinclude %VC6OPT% /Fo%OBJ%\srcraw\ %1 >nul || exit /b 1
endlocal
goto :eof

:vc70src
rem one src\vc70 file: Visual C++ .NET 2002 cl (13.00.9466) with the options after "// flags: vc70" on its first
rem line, or the sound code's /O2 /G5 spelled without /Gy (as :vc6src; tools/dec.sh has the same default).
rem The paths are set for this one compile only; cl also needs Common7\IDE (mspdb70.dll, msvcr70.dll)
setlocal
set VC70=C:\SimCity4\ThirdParty\VC70
if not exist %VC70%\Vc7\bin\cl.exe (
  echo error: buildroot\ThirdParty\VC70 is missing: run ./sc4 setup
  exit /b 1
)
set PATH=%VC70%\Vc7\bin;%VC70%\Common7\IDE;%PATH%
set INCLUDE=%VC70%\Vc7\include;%VC70%\Vc7\PlatformSDK\include
set LIB=%VC70%\Vc7\lib;%VC70%\Vc7\PlatformSDK\lib
set VC70OPT=
for /f "usebackq eol=| tokens=3*" %%a in ("%~1") do (
  set VC70OPT=%%b
  goto :vc70opt
)
:vc70opt
if not defined VC70OPT set VC70OPT=/G5 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
%VC70%\Vc7\bin\cl.exe /nologo /c /Iinclude %VC70OPT% /Fo%OBJ%\srcraw\ %1 >nul || exit /b 1
endlocal
goto :eof

:iclsrc
rem one src\icl file: icl /O2 /MT plus the options after "// flags: icl" on its first line
setlocal
set ICL=C:\Program Files\Intel\Compiler60\IA32
set PATH=%ICL%\Bin;%PATH%
set INCLUDE=%ICL%\Include;%INCLUDE%
set ICLOPT=
rem (first line only: set /p runs on past a bare LF, and comment text then breaks the parser)
for /f "usebackq eol=| tokens=3*" %%a in ("%~1") do (
  set ICLOPT=%%b
  goto :iclopt
)
:iclopt
icl /nologo /c /Iinclude /O2 /MT %ICLOPT% /Fo%OBJ%\srcraw\ %1 >nul || exit /b 1
endlocal
goto :eof

:fail
echo BUILD FAILED
exit /b 1
