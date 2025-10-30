#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::HpRateFlagOnParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::TimerFlagOnParam_;
class chainsaw::character::ch1fcz0::TmpSceFlagParam__;
#pragma pack(push, 1)
class chainsaw::Ch1fcz0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    bool _HpRateOnFlag; // 0x234
    char pad_235[0x3];
    float _OnFlagHpRate; // 0x238
    char pad_23c[0x4];
    System::Guid _HpRateNotifyFlag; // 0x240
    char pad_260[0x8];
    System::Guid _TimerStartFlag; // 0x268
    char pad_288[0x8];
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::TimerFlagOnParam_* _TimeFlagOnList2; // 0x290
    chainsaw::character::ch1fcz0::TmpSceFlagParam__* _TmpSceFlagList; // 0x298
    System::Guid _EndBodyPowerUpFlag; // 0x2a0
}; // Size: 0x2c0
#pragma pack(pop)
