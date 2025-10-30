#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CostumeIdConvertInfo : public chainsaw::AppObjectBase {
public:
    uint32_t _CostumeId; // 0x10
    int32_t _GuiCostumeId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
