#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShootingRewardItemInfo : public chainsaw::AppObjectBase {
public:
    int32_t _ItemID; // 0x10
    int32_t _Num; // 0x14
}; // Size: 0x18
#pragma pack(pop)
