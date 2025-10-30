#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::CsInventoryItem;
#pragma pack(push, 1)
class chainsaw::LostEquippedWeaponInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::CsInventoryItem* _InventoryItem_k__BackingField; // 0x10
    int32_t _EquipType_k__BackingField; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
