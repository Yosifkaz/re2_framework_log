#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChapterStatsRecordSave : public chainsaw::AppObjectBase {
public:
    int32_t _ProceedDifficulty; // 0x10
    int32_t _Chapter; // 0x14
    uint64_t _ChapterLapTime; // 0x18
    int32_t _KillCount; // 0x20
    int32_t _Death; // 0x24
    int32_t _HitAttempt; // 0x28
    int32_t _HitSuccess; // 0x2c
    int32_t _DamageCount; // 0x30
    bool _NeedNewRecordUI; // 0x34
    char pad_35[0x3];
    int32_t _SaveCount; // 0x38
    char pad_3c[0x4];
    uint64_t _TotalPlayTime; // 0x40
    int32_t _HookShotCount; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
