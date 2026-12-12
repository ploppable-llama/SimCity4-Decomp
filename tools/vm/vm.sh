#!/bin/sh
# Run a batch script (read from stdin) on the XP VM; prints only its output.
# Each run uses its own job file, so concurrent runs don't overwrite each other.
SSH="-F E:/VirtualXP_Misc/.ssh/ssh_config"
tmp=$(mktemp)
job=job_$$_$RANDOM.bat
{ cat; printf '
@(goto) 2>nul & del "%%~f0"
'; } > "$tmp"
scp -q $SSH "$tmp" xp:C:/SimCity4/$job && ssh $SSH xp "cd C:/SimCity4 && cmd /c $job" 2>&1 \
  | awk 'BEGIN{n=0} /USAGE WARNING/{skip=1} skip&&/monitoring for these purposes/{skip=0; next} !skip{print}' | sed '/./,$!d'
rm -f "$tmp"
