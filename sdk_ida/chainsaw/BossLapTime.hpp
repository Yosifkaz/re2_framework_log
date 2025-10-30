#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::BossLapTime : public chainsaw::AppObjectBase {
public:
    int32_t _ID_k__BackingField; // 0x10
    char pad_14[0x4];
    uint64_t _StartTime_k__BackingField; // 0x18
    uint64_t _EndTime_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
