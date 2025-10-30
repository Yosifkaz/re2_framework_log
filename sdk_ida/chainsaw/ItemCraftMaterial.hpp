#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemCraftMaterial : public chainsaw::AppObjectBase {
public:
    int32_t _ItemID; // 0x10
    int32_t _RequiredNum; // 0x14
}; // Size: 0x18
#pragma pack(pop)
