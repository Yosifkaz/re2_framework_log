#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AddInventorySlotInfo : public chainsaw::AppObjectBase {
public:
    int32_t _Size_k__BackingField; // 0x10
    chainsaw::CsSlotIndex _SlotIndex_k__BackingField; // 0x14
}; // Size: 0x2c
#pragma pack(pop)
