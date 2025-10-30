#pragma once
#include ".\InventoryItemBase.hpp"
class chainsaw::CsSlotIndex__;
#pragma pack(push, 1)
class chainsaw::CsInventoryItem : public chainsaw::InventoryItemBase {
public:
    int32_t _CurrSlotType_k__BackingField; // 0x30
    bool _IsForceGet_k__BackingField; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)
