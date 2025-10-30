#pragma once
#include ".\NewMarkRequestBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkRequest_InGameShopCustom : public chainsaw::NewMarkRequestBase {
public:
    char pad_11[0x3];
    uint32_t ItemIdHash; // 0x14
    uint32_t CustomCategoryHash; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
