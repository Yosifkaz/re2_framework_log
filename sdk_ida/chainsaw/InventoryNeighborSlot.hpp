#pragma once
#include ".\CsItemSize.hpp"
#include ".\CsSlotIndex.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InventoryNeighborSlot : public chainsaw::AppObjectBase {
public:
    int32_t SlotType; // 0x10
    chainsaw::CsSlotIndex SlotIndex; // 0x14
    char pad_2c[0x10];
}; // Size: 0x3c
#pragma pack(pop)
