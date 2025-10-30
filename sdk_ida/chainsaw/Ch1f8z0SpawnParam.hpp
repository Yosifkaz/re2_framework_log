#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::HpRateFlagOnParam_;
class chainsaw::character::ch1f8z0::TmpSceFlagParam__;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    bool _HpRateOnFlag; // 0x234
    char pad_235[0x3];
    float _OnFlagHpRate; // 0x238
    char pad_23c[0x4];
    System::Guid _HpRateNotifyFlag; // 0x240
    char pad_260[0x8];
    System::Guid _ch1d3z0WaveStartFlag; // 0x268
    System::Guid _DieDemoStartFlag; // 0x288
    chainsaw::character::ch1f8z0::TmpSceFlagParam__* _TmpSceFlagList; // 0x2a8
    char pad_2b0[0x8];
}; // Size: 0x2b8
#pragma pack(pop)
