#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ItemID__;
#pragma pack(push, 1)
class chainsaw::WeaponPartsCombineDefinition : public chainsaw::AppObjectBase {
public:
    int32_t _ItemId; // 0x10
    char pad_14[0x4];
    chainsaw::ItemID__* _TargetItemIds; // 0x18
}; // Size: 0x20
#pragma pack(pop)
