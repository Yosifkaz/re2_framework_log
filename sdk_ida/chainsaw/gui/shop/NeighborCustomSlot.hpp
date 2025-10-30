#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::NeighborCustomSlot : public chainsaw::AppObjectBase {
public:
    int32_t GuiType; // 0x10
    int32_t SlotIndex; // 0x14
}; // Size: 0x18
#pragma pack(pop)
