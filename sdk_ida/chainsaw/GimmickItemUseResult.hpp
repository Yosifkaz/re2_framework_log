#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickItemUseResult : public chainsaw::AppObjectBase {
public:
    bool _IsCancel_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _UsedItemID_k__BackingField; // 0x14
    chainsaw::CsSlotIndex _SlotIndex_k__BackingField; // 0x18
}; // Size: 0x30
#pragma pack(pop)
