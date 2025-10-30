#pragma once
#include "..\..\CsSlotIndex.hpp"
#include "..\..\CsItemSize.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::inventory::SortBlock : public chainsaw::AppObjectBase {
public:
    chainsaw::CsSlotIndex _SlotIndex_k__BackingField; // 0x10
    char pad_28[0x8];
}; // Size: 0x30
#pragma pack(pop)
