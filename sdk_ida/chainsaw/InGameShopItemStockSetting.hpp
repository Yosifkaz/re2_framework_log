#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopItemStockSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Difficulty; // 0x10
    bool _EnableStockSetting; // 0x14
    bool _EnableSelectCount; // 0x15
    char pad_16[0x2];
    int32_t _MaxStock; // 0x18
    int32_t _DefaultStock; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
