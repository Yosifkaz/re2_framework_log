#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::chapterstats::ChapterStatsData : public chainsaw::AppObjectBase {
public:
    uint64_t Time; // 0x10
    uint32_t KillCount; // 0x18
    uint32_t DeathCount; // 0x1c
    float HitRate; // 0x20
    float Damage; // 0x24
}; // Size: 0x28
#pragma pack(pop)
