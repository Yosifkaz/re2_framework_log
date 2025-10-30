#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharmParamData : public chainsaw::AppObjectBase {
public:
    int32_t ItemId; // 0x10
    int32_t UVNo; // 0x14
    int32_t Rarity; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
