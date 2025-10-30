#pragma once
#include ".\GimmickContext.hpp"
#pragma pack(push, 1)
class chainsaw::GmCrestPuzzleDoorMapData : public chainsaw::GimmickContext::AccessoryData {
public:
    int32_t RecoverableID; // 0x10
    bool IsOpen; // 0x14
    char pad_15[0x3];
}; // Size: 0x18
#pragma pack(pop)
