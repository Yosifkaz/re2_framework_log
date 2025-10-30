#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::ThinkTypeParam : public chainsaw::AppObjectBase {
public:
    bool _EnableRun; // 0x10
    char pad_11[0x3];
    float _FirstClimbShotInterval; // 0x14
    float _ClimbShotInterval; // 0x18
    float _FirstFallAttackInterval; // 0x1c
    float _FallAttackInterval; // 0x20
    bool _EnableShieldUp; // 0x24
    char pad_25[0x3];
    float _EnableShieldUpWinceRate; // 0x28
    float _RunStartLength; // 0x2c
    float _RunStartTime; // 0x30
    float _RunEndLength; // 0x34
}; // Size: 0x38
#pragma pack(pop)
