#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmRollingStoneTimeParam : public chainsaw::AppObjectBase {
public:
    float _KillTime; // 0x10
    float _DamageTime; // 0x14
    float _LowTime; // 0x18
    float _AvoidStartTime; // 0x1c
    float _AvoidEndTime; // 0x20
}; // Size: 0x24
#pragma pack(pop)
