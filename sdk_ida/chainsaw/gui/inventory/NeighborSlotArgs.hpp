#pragma once
#include "..\..\CsSlotIndex.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::CsInventoryItem;
#pragma pack(push, 1)
class chainsaw::gui::inventory::NeighborSlotArgs : public chainsaw::AppObjectBase {
public:
    int32_t CursorType; // 0x10
    int32_t SlotType; // 0x14
    int32_t Direction; // 0x18
    chainsaw::CsSlotIndex SlotIndex; // 0x1c
    char pad_34[0x4];
    bool IsFloat; // 0x38
    bool IsRecursively; // 0x39
    bool EnableInstanceSlot; // 0x3a
    char pad_3b[0x5];
}; // Size: 0x40
#pragma pack(pop)
