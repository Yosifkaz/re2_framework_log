#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::InventoryItemBase : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* _Item_k__BackingField; // 0x10
    chainsaw::CsSlotIndex _SlotIndex_k__BackingField; // 0x18
}; // Size: 0x30
#pragma pack(pop)
