#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::CommonGimmickSensor : public chainsaw::AppBehaviorBase {
public:
    float _WaitTime; // 0x50
    bool _HitPl; // 0x54
    bool _HitEm; // 0x55
    bool _HitEmDeadCheck; // 0x56
    char pad_57[0x1];
    float _Timer; // 0x58
}; // Size: 0x5c
#pragma pack(pop)
