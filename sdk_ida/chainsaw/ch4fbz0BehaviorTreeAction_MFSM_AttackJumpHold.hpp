#pragma once
#include "..\via\Range.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_AttackJumpHold : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    bool _Ground_k__BackingField; // 0x60
    char pad_61[0x3];
    float _RootAdjustRate_k__BackingField; // 0x64
    bool _EnabledRootAdjust_k__BackingField; // 0x68
    char pad_69[0x3];
    float PredictionRate; // 0x6c
    via::Range RootAdjustRange; // 0x70
}; // Size: 0x88
#pragma pack(pop)
