#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::ArmouryItem : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* _Item; // 0x10
    int32_t _VirtualStackableCountMax; // 0x18
    int32_t _CurrVirtualStackCount; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
