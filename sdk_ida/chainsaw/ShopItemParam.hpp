#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShopItemParam : public chainsaw::AppObjectBase {
public:
    int32_t ItemID; // 0x10
    uint32_t Condition; // 0x14
    float CurrentDurabilityProportion; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
