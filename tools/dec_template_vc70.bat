@echo off
setlocal
set VC70=C:\SimCity4\ThirdParty\VC70
rem (cl needs mspdb70.dll and msvcr70.dll from Common7\IDE)
set PATH=%VC70%\Vc7\bin;%VC70%\Common7\IDE;%PATH%
set INCLUDE=%VC70%\Vc7\include;%VC70%\Vc7\PlatformSDK\include
set LIB=%VC70%\Vc7\lib;%VC70%\Vc7\PlatformSDK\lib
cd /d C:\SimCity4\SC4000Projects\Ep1
del C:\SimCity4\try\@STEM@.obj 2>nul
"%VC70%\Vc7\bin\cl.exe" /nologo /c /IC:\SimCity4\try\include @EXTRA@ /FoC:\SimCity4\try\@STEM@.obj C:\SimCity4\try\@BASE@ | findstr /v /x /c:"@BASE@"
