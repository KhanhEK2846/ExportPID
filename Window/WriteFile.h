#include <stdio.h>
#include <stdbool.h>

// Define the file pointers for the log files
extern FILE *fptrN;
// Define the file pointers for the system files
extern FILE *fptrS;


bool InitializeFiles();
void CloseFiles();
bool CheckFileExists(FILE *file);
void WriteFormatCSV();
