#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopItemStockSaveData : public chainsaw::AppObjectBase {
public:
    uint32_t Hash; // 0x10
    int32_t CurrStock; // 0x14
}; // Size: 0x18
#pragma pack(pop)
