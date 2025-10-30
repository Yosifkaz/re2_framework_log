#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharmGachaTableUserData : public chainsaw::AppUserdataBase {
public:
    uint32_t ParamRarity_0; // 0x20
    uint32_t ParamRarity_1; // 0x24
    uint32_t ParamRarity_2; // 0x28
    uint32_t ParamRarity_3; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
