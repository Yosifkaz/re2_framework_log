#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InventoryActiveShortcutInfo : public chainsaw::AppObjectBase {
public:
    int32_t _EquipType_k__BackingField; // 0x10
    int32_t _PrevActiveType_k__BackingField; // 0x14
    int32_t _CurrActiveType_k__BackingField; // 0x18
    int32_t _PrevActiveDirection_k__BackingField; // 0x1c
    int32_t _CurrActiveDirection_k__BackingField; // 0x20
}; // Size: 0x24
#pragma pack(pop)
