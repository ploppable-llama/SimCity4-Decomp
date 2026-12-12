@echo off
call "C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat" >nul
cd /d C:\SimCity4\SC4000Projects\Ep1
del C:\SimCity4\try\@STEM@.obj 2>nul
cl /nologo /c /IC:\SimCity4\try\include @@RSP@ @EXTRA@ /Gy /FoC:\SimCity4\try\@STEM@.obj C:\SimCity4\try\@BASE@ | findstr /v /x /c:"@BASE@"
