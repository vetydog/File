#pragma once
#include "FileViewer.h"

class BinaryViewer : public FileViewer
{
public:
    void Display(const char* path) override;
};