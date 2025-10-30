#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsDamageCountElement;
class chainsaw::GameStatsChapterLapTimeElement;
class chainsaw::GameStatsKillCountElement;
class chainsaw::GameStatsDeathElement;
class chainsaw::GameStatsAccuracyElement;
#pragma pack(push, 1)
class chainsaw::ChapterStatsRecord : public chainsaw::AppObjectBase {
public:
    int32_t _ProceedDifficulty; // 0x10
    int32_t _Chapter; // 0x14
    chainsaw::GameStatsChapterLapTimeElement* _ChapterLapTime_k__BackingField; // 0x18
    chainsaw::GameStatsKillCountElement* _Kill_k__BackingField; // 0x20
    chainsaw::GameStatsDeathElement* _Death_k__BackingField; // 0x28
    chainsaw::GameStatsAccuracyElement* _Accuracy_k__BackingField; // 0x30
    chainsaw::GameStatsDamageCountElement* _Damage_k__BackingField; // 0x38
    bool _NeedNewRecordUI_k__BackingField; // 0x40
    char pad_41[0x7];
    uint64_t _TotalPlayTime_k__BackingField; // 0x48
    int32_t _SaveCount_k__BackingField; // 0x50
    int32_t _HookShotCount_k__BackingField; // 0x54
}; // Size: 0x58
#pragma pack(pop)
