#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::TreasureInventoryItemSaveData : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* Item; // 0x10
    chainsaw::CsSlotIndex SlotIndex; // 0x18
}; // Size: 0x30
#pragma pack(pop)
