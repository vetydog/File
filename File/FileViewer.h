#pragma once
#include <iostream>
#include <cstdio>

using namespace std;

class FileViewer
{
public:
    virtual void Display(const char* path);
    virtual ~FileViewer() {}
};