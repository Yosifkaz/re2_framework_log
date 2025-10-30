#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::InGameShopRewardDisplaySetting;
#pragma pack(push, 1)
class chainsaw::InGameShopRewardSingleSetting : public chainsaw::AppObjectBase {
public:
    bool _Enable; // 0x10
    char pad_11[0x3];
    int32_t _RewardId; // 0x14
    int32_t _SpinelCount; // 0x18
    int32_t _RewardItemId; // 0x1c
    int32_t _ItemCount; // 0x20
    int32_t _Progress; // 0x24
    int32_t _RecieveType; // 0x28
    char pad_2c[0x4];
    chainsaw::InGameShopRewardDisplaySetting* _DisplaySetting; // 0x30
}; // Size: 0x38
#pragma pack(pop)
