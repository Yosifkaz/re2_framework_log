#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::FileCatalogUserdata;
class chainsaw::FileCatalogInitialFile__;
#pragma pack(push, 1)
class chainsaw::FileCatalogUserdata : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::FileCatalogUserdata* rhs; // 0x10
    }; // Size: 0x18

    chainsaw::FileCatalogInitialFile__* _InitialFiles; // 0x20
}; // Size: 0x28
#pragma pack(pop)
