#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::gui::shop::InGameShopCustomUnlockCategorySaveData__;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopCustomUnlockSaveData : public chainsaw::AppObjectBase {
public:
    uint32_t Hash; // 0x10
    char pad_14[0x4];
    chainsaw::gui::shop::InGameShopCustomUnlockCategorySaveData__* CategoryDatas; // 0x18
}; // Size: 0x20
#pragma pack(pop)
