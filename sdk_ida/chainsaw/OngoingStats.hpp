#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsKillCountElement;
class chainsaw::GameStatsAccuracyElement;
class chainsaw::GameStatsChapterLapTimeElement;
class chainsaw::GameStatsDamageCountElement;
class chainsaw::GameStatsDeathElement;
class System::Collections::Generic::List_1_chainsaw::BossLapTime_;
#pragma pack(push, 1)
class chainsaw::OngoingStats : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        int32_t ID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        int32_t ID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        int32_t ID; // 0x10
    }; // Size: 0x14

    chainsaw::GameStatsChapterLapTimeElement* _ChapterStartTime_k__BackingField; // 0x10
    chainsaw::GameStatsKillCountElement* _Kill_k__BackingField; // 0x18
    chainsaw::GameStatsDeathElement* _Death_k__BackingField; // 0x20
    chainsaw::GameStatsAccuracyElement* _Accuracy_k__BackingField; // 0x28
    chainsaw::GameStatsDamageCountElement* _Damage_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::BossLapTime_* _BossLaps_k__BackingField; // 0x38
    int32_t _HookShotCount_k__BackingField; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
