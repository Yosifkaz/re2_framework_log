#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::InventoryItemSaveData : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* Item; // 0x10
    int32_t SlotType; // 0x18
    chainsaw::CsSlotIndex SlotIndex; // 0x1c
}; // Size: 0x34
#pragma pack(pop)
