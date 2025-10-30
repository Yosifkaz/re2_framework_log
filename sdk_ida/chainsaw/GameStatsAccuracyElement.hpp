#pragma once
#include ".\GameStatsElementBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameStatsAccuracyElement : public chainsaw::GameStatsElementBase {
public:
    char pad_11[0x3];
    int32_t _HitAttempt; // 0x14
    int32_t _HitSuccess; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
