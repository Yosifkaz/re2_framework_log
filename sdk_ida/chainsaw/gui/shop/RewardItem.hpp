#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::InGameShopRewardSingleSetting;
#pragma pack(push, 1)
class chainsaw::gui::shop::RewardItem : public chainsaw::AppObjectBase {
public:
    int32_t _CurrProgress_k__BackingField; // 0x10
    int32_t _ItemSize_k__BackingField; // 0x14
    chainsaw::InGameShopRewardSingleSetting* _Setting; // 0x18
}; // Size: 0x20
#pragma pack(pop)
