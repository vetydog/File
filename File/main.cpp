#include "FileViewer.h"
#include "AsciiViewer.h"
#include "BinaryViewer.h"

int main()
{
    FileViewer base;
    AsciiViewer ascii;
    BinaryViewer binary;

    const char* path = "C:\\Users\\pavli\\source\\repos\\string\\string\\text.txt";

    cout << "=== TEXT VIEW ===" << endl;
    base.Display(path);

    cout << "\n=== ASCII VIEW ===" << endl;
    ascii.Display(path);

    cout << "\n=== BINARY VIEW ===" << endl;
    binary.Display(path);

    return 0;
}