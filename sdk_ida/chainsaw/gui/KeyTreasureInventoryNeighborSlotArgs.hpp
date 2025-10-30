#pragma once
#include "..\CsSlotIndex.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::gui::KeyTreasureInventoryNeighborSlotArgs : public via::clr::ManagedObject {
public:
    int32_t InventoryType; // 0x10
    chainsaw::CsSlotIndex SlotIndex; // 0x14
}; // Size: 0x2c
#pragma pack(pop)
