#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f2z0::Ch1f2z0FrozenChangeParam : public chainsaw::AppObjectBase {
public:
    float _RunningValueRate; // 0x10
    float _GrappleIntervalTimeRate; // 0x14
    float _DamageRate; // 0x18
    float _WinceRate; // 0x1c
    float _StoppingRate; // 0x20
}; // Size: 0x24
#pragma pack(pop)
