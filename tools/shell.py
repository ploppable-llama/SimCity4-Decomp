"""The POSIX shell for the tools' `sh tools/x.sh` calls.

On Windows hosts sh usually lives in Git for Windows and is not on PATH when a
tool is started from PowerShell or cmd (sc4.cmd); elsewhere it is on PATH.

    from shell import SH          # e.g. subprocess.run([SH, 'tools/dec.sh', path])
"""
import os
import shutil

_GIT_SH = (r'C:\Program Files\Git\bin\sh.exe', r'C:\Program Files (x86)\Git\bin\sh.exe')


def sh_exe():
    """The sh to run: sh on PATH first, then Git for Windows; plain 'sh' if neither exists."""
    for p in (shutil.which('sh'),) + _GIT_SH:
        if p and os.path.exists(p):
            return p
    return 'sh'


SH = sh_exe()
