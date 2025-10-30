#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::OngoingStatsSave;
class chainsaw::OngoingStats;
class chainsaw::BossLapTimeSave__;
#pragma pack(push, 1)
class chainsaw::OngoingStatsSave : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::OngoingStatsSave* rhs; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        chainsaw::OngoingStats* stats; // 0x10
    }; // Size: 0x18

    uint64_t _ChapterStartTime; // 0x10
    int32_t _KillCount; // 0x18
    int32_t _Death; // 0x1c
    int32_t _HitAttempt; // 0x20
    int32_t _HitSuccess; // 0x24
    int32_t _DamageCount; // 0x28
    char pad_2c[0x4];
    chainsaw::BossLapTimeSave__* _BossLapSaves; // 0x30
    int32_t _HookShotCount; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
