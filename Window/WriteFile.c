#include "WriteFile.h"

FILE *fptrN;
FILE *fptrS;

bool InitializeFiles(){
    // Open the log file in write mode
    fptrN = fopen("CSV/PIDbyOther.csv", "w");
    if (fptrN == NULL) {
        printf("Error opening log file!\n");
        return false;
    }

    // Open the system file in write mode
    fptrS = fopen("CSV/PIDbySys.csv", "w");
    if (fptrS == NULL) {
        printf("Error opening system file!\n");
        return false;
    }

    WriteFormatCSV();
    return true;
}

void CloseFiles(){
    // Close the log file if it was opened
    if (fptrN != NULL) {
        fclose(fptrN);
        fptrN = NULL;
    }

    // Close the system file if it was opened
    if (fptrS != NULL) {
        fclose(fptrS);
        fptrS = NULL;
    }
}

void WriteFormatCSV(){
    fprintf(fptrN, "Name,PID,PageFaultCount,PeakWorkingSetSize,WorkingSetSize,QuotaPeakPagedPoolUsage,QuotaPagedPoolUsage,QuotaPeakNonPagedPoolUsage,QuotaNonPagedPoolUsage,PagefileUsage,PeakPagefileUsage,Path\n");
    fprintf(fptrS, "PID\n");
}

bool CheckFileExists(FILE *file) {
    return file != NULL;
}
