#define _CRT_SECURE_NO_WARNINGS
#include "AsciiViewer.h"

void AsciiViewer::Display(const char* path)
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
        cout << (int)ch << " ";
    }

    cout << endl;
    fclose(file);
}