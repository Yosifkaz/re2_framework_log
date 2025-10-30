#pragma once
#include ".\NewMarkRequestBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkRequest_ExShopCostumeCommon : public chainsaw::NewMarkRequestBase {
public:
    char pad_11[0x3];
    int32_t CostumeId; // 0x14
    int32_t _Category; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
