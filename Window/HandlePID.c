#include "HandlePID.h"

long long CountPid = 0;
long long CountPidbySystem = 0;
long long CountPidbyOther = 0;

// To ensure correct resolution of symbols, add Psapi.lib to TARGETLIBS
// and compile with -DPSAPI_VERSION=1
void PrintProcessNameAndID( DWORD processID )
{
        CountPid++;
        TCHAR szProcessName[MAX_PATH] = TEXT("<unknown>");
        // Get a handle to the process.
        HANDLE hProcess = OpenProcess( PROCESS_QUERY_INFORMATION |
                                        PROCESS_VM_READ,
                                        FALSE, processID );
        PROCESS_MEMORY_COUNTERS pmc;
        TCHAR szModName[MAX_PATH];

        // Get the process name.
        if (NULL != hProcess ){
        HMODULE hMod;
        DWORD cbNeeded;
        if ( EnumProcessModules( hProcess, &hMod, sizeof(hMod), &cbNeeded) ){
                GetModuleBaseName( hProcess, hMod, szProcessName,sizeof(szProcessName)/sizeof(TCHAR));
                GetModuleFileNameEx( hProcess, hMod, szModName,sizeof(szModName) / sizeof(TCHAR));
        }

        if ( GetProcessMemoryInfo( hProcess, &pmc, sizeof(pmc)) ){}


        fprintf(fptrN, "%s,%lu,0x%08lX,0x%08llX,0x%08llX,0x%08llX,0x%08llX,0x%08llX,0x%08llX,0x%08llX,0x%08llX,%s\n", szProcessName, processID, pmc.PageFaultCount, pmc.PeakWorkingSetSize, pmc.WorkingSetSize, pmc.QuotaPeakPagedPoolUsage, pmc.QuotaPagedPoolUsage, pmc.QuotaPeakNonPagedPoolUsage, pmc.QuotaNonPagedPoolUsage, pmc.PagefileUsage, pmc.PeakPagefileUsage, szModName);
        CountPidbyOther++;
        }else{
                fprintf(fptrS, "%ld\n", processID);
                CountPidbySystem++;
        }

        // Release the handle to the process.
        CloseHandle( hProcess );
}
