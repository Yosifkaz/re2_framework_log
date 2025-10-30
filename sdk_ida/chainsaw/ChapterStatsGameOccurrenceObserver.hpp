#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChapterStatsGameOccurrenceObserver : public chainsaw::AppObjectBase {
public:
    int32_t IsChapterVillageCh1_f0z0; // 0x10
    int32_t IsChapterCastleCh1_f0z0; // 0x14
    int32_t IsStageCastleCh1_f0z0; // 0x18
    int32_t IsChapterCastleCh1_b7z00; // 0x1c
    int32_t IsChapterIslandCh1_b7z00; // 0x20
    int32_t _ObserverType_k__BackingField; // 0x24
    bool _IsPlayerContinuousDamage_k__BackingField; // 0x28
    char pad_29[0x3];
    int32_t BasterCount_CastleCh1_f0z0; // 0x2c
    bool _EnteredCh4_fbz0_Phase_1; // 0x30
    char pad_31[0x3];
}; // Size: 0x34
#pragma pack(pop)
