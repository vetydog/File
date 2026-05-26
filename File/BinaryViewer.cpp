#define _CRT_SECURE_NO_WARNINGS
#include "BinaryViewer.h"

void BinaryViewer::Display(const char* path)
{
    FILE* file = fopen(path, "r");

    if (!file)
    {
        cout << "Cannot open file!" << endl;
        return;
    }

    int ch;

    while ((ch = fgetc(file)) != EOF)
    {
        for (int i = 7; i >= 0; i--)
        {
            cout << ((ch >> i) & 1);
        }
        cout << " ";
    }

    cout << endl;
    fclose(file);
}