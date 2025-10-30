#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::UniqueInventoryItemSaveData : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* Item; // 0x10
}; // Size: 0x18
#pragma pack(pop)
