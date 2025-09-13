@echo off

gcc -Wall WriteFile.c HandlePID.c main.c -o myprogram

myprogram
del myprogram.exe
