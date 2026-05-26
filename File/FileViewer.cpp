#define _CRT_SECURE_NO_WARNINGS
#include "FileViewer.h"

void FileViewer::Display(const char* path)
{
    FILE* file = fopen(path, "r");

    if (!file)
    {
        cout << "Cannot open file!" << endl;
        return;
    }

    char ch;

    while ((ch = fgetc(file)) != EOF)
    {
        cout << ch;
    }

    cout << endl;
    fclose(file);
}