#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::BossLapTimeSave : public chainsaw::AppObjectBase {
public:
    int32_t ID; // 0x10
    char pad_14[0x4];
    uint64_t StartTime; // 0x18
    uint64_t EndTime; // 0x20
}; // Size: 0x28
#pragma pack(pop)
