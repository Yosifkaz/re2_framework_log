#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopItemSaleInfoSaveData : public chainsaw::AppObjectBase {
public:
    uint32_t TargetHash; // 0x10
    uint32_t SourceHash; // 0x14
    int32_t SaleType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
