#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_SetAttackDir : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    float _IntervalSec; // 0x28
    float _ScopeAngle; // 0x2c
    float _IntervalTimer; // 0x30
}; // Size: 0x34
#pragma pack(pop)
