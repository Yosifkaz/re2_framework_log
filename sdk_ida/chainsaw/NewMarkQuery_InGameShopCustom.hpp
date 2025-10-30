#pragma once
#include ".\NewMarkQueryBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkQuery_InGameShopCustom : public chainsaw::NewMarkQueryBase {
public:
    char pad_11[0x3];
    uint32_t ItemIdHash; // 0x14
    uint32_t CustomCategoryHash; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
