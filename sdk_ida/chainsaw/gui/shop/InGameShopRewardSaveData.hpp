#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopRewardSaveData : public chainsaw::AppObjectBase {
public:
    uint32_t RewardIdHash; // 0x10
    int32_t Progress; // 0x14
}; // Size: 0x18
#pragma pack(pop)
