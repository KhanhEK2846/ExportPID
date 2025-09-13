#include <windows.h>
#include <stdio.h>
#include <tchar.h>
#include <psapi.h>

#include "WriteFile.h"

extern long long CountPid;
extern long long CountPidbySystem;
extern long long CountPidbyOther;

void PrintProcessNameAndID( DWORD processID );
