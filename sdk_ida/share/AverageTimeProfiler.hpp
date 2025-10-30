#pragma once
#include ".\AppObjectBase.hpp"
class System::Single__;
#pragma pack(push, 1)
class share::AverageTimeProfiler : public share::AppObjectBase {
public:
    float _ProfiledAvarageTime_k__BackingField; // 0x10
    float _RecentAvarageTime_k__BackingField; // 0x14
    float _BygoneAvarageTime_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Single__* _TimeLog_k__BackingField; // 0x20
    int32_t _TimeLogIndicator_k__BackingField; // 0x28
    bool _IsNeedUpdateBygoneTimeLog_k__BackingField; // 0x2c
    char pad_2d[0x3];
    float _RecentWeight; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
