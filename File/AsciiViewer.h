#pragma once
#include "FileViewer.h"

class AsciiViewer : public FileViewer
{
public:
    void Display(const char* path) override;
};