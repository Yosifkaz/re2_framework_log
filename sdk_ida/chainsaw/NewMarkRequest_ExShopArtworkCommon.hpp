#pragma once
#include ".\NewMarkRequestBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkRequest_ExShopArtworkCommon : public chainsaw::NewMarkRequestBase {
public:
    char pad_11[0x3];
    int32_t _ArkworkId; // 0x14
    int32_t _Category; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
