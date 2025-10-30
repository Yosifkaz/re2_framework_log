#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ActiveShortcutChangedArgs : public chainsaw::AppObjectBase {
public:
    int32_t EquipType; // 0x10
    int32_t PrevType; // 0x14
    int32_t CurrType; // 0x18
    int32_t PrevDirection; // 0x1c
    int32_t CurrDirection; // 0x20
    int32_t Cause; // 0x24
}; // Size: 0x28
#pragma pack(pop)
