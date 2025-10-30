#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::ArmouryItemSaveData : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* Item; // 0x10
    int32_t CurrVirtualStackCount; // 0x18
    int32_t VirtualStackableCountMax; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
