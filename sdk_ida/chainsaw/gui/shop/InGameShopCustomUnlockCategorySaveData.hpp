#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopCustomUnlockCategorySaveData : public chainsaw::AppObjectBase {
public:
    int32_t Category; // 0x10
    int32_t CurrLevel; // 0x14
}; // Size: 0x18
#pragma pack(pop)
