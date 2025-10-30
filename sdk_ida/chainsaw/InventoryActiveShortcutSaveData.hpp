#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InventoryActiveShortcutSaveData : public chainsaw::AppObjectBase {
public:
    int32_t EquipType; // 0x10
    int32_t ShortcutType; // 0x14
    int32_t ActiveDirection; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
