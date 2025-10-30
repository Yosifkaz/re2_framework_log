#pragma once
#include ".\NpcEmoteOrderBase.hpp"
#pragma pack(push, 1)
class chainsaw::NpcEmoteOrderFlashlight : public chainsaw::NpcEmoteOrderBase {
public:
    int32_t LightType; // 0x30
    bool LightEnable; // 0x34
    char pad_35[0x3];
    int32_t EquipType; // 0x38
    bool IsEffective; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
