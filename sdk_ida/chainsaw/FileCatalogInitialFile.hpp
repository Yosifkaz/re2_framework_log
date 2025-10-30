#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FileCatalogInitialFile : public chainsaw::AppObjectBase {
public:
    int32_t _ID; // 0x10
    bool _HasRead; // 0x14
    char pad_15[0x3];
}; // Size: 0x18
#pragma pack(pop)
