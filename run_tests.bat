@echo off
cd /d "%~dp0"
py -3 test_runner.py %*
pause