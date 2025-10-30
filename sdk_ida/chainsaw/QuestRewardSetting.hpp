#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::QuestRewardSetting : public chainsaw::AppObjectBase {
public:
    int32_t _RewardItemID; // 0x10
    int32_t _Num; // 0x14
}; // Size: 0x18
#pragma pack(pop)
