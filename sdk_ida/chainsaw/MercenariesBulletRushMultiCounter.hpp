#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class MercenariesBulletRushParam;
#pragma pack(push, 1)
class chainsaw::MercenariesBulletRushMultiCounter : public chainsaw::AppObjectBase {
public:
    class UseRushStartStockGaugeType__ {
    }; // Size: 0x0

    class UseRushStartStockGaugeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsRushTimeBusy; // 0x10
    char pad_11[0x3];
    int32_t _NowRushPoint; // 0x14
    int32_t _FullGaugeNum; // 0x18
    int32_t _BulletRushLv; // 0x1c
    float _RushTimer; // 0x20
    int32_t _AddRushPoint; // 0x24
    int32_t _HitDamageCount; // 0x28
    int32_t _DelRushTimerPoint; // 0x2c
    int32_t _RequestDellGaugeNum; // 0x30
    int32_t _OneGaugeRushPointMax; // 0x34
    int32_t _MaxGaugeNum; // 0x38
    float _DelRushTimerPointValue; // 0x3c
    int32_t _RushPointLoss; // 0x40
    float _RushLimitTime; // 0x44
    int32_t _UseType; // 0x48
    float _IncreaseRushPointTimer; // 0x4c
    float _IncreaseRushPointLimitTime; // 0x50
    int32_t _IncreaseRushPoint; // 0x54
    chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushParam* _RushParam; // 0x58
    bool _EndRequestRush; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
