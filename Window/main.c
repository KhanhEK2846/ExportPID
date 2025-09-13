#include <stdio.h>

#include "HandlePID.h"


int main( void )
{
    // Get the list of process identifiers.
    DWORD aProcesses[1024], cbNeeded, cProcesses;
    unsigned int i;

    if (!InitializeFiles()) {
        return 1;
    }

    if ( !EnumProcesses( aProcesses, sizeof(aProcesses), &cbNeeded ) ) {
        return 1;
    }

    printf("-------------------------------Start----------------------------------\n");

    // Calculate how many process identifiers were returned.
    cProcesses = cbNeeded / sizeof(DWORD);

    // Print the name and process identifier for each process.
    for ( i = 0; i < cProcesses && i < 1024; i++ ){
        if( aProcesses[i] != 0 ){
            PrintProcessNameAndID( aProcesses[i] );
        }
    }

    CloseFiles();
    printf("\n");
    printf("Total Process: %lld\n", CountPid);
    printf("Total Process by System: %lld\n", CountPidbySystem);
    printf("Total Process by Other: %lld\n", CountPidbyOther);
    printf("-------------------------------Done----------------------------------\n");
    getchar();
    return 0;
}
