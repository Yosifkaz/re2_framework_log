#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesBulletRushCounter : public chainsaw::AppObjectBase {
public:
    bool _IsRushTimeBusy; // 0x10
    bool _IsIgnoreTimeBusy; // 0x11
    char pad_12[0x2];
    int32_t _RushPoint; // 0x14
    int32_t _RushPointMax; // 0x18
    int32_t _AddRushPoint; // 0x1c
    int32_t _AddRushTimerRate; // 0x20
    float _RushPointLossRate; // 0x24
    int32_t _HitDamageCount; // 0x28
    float _RushTimer; // 0x2c
    float _RushLimitTime; // 0x30
    float _IgnoreTimer; // 0x34
    float _IgnoreLimitTime; // 0x38
    float _IncreaseRushPointTimer; // 0x3c
    float _IncreaseRushPointLimitTime; // 0x40
    int32_t _IncreaseRushPoint; // 0x44
}; // Size: 0x48
#pragma pack(pop)
