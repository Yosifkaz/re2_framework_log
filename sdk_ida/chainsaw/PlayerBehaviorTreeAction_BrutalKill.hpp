#pragma once
#include "..\via\Range.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_BrutalKill : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float TargetDistMax; // 0x30
    float TargetAngleMax; // 0x34
    via::Range RotateFrame; // 0x38
    float RushTargetDist; // 0x50
    float EffectTime; // 0x54
    chainsaw::ContextID* TargetEm; // 0x58
    float Timer; // 0x60
    bool Effected; // 0x64
    bool FirstFlag; // 0x65
    char pad_66[0x2];
}; // Size: 0x68
#pragma pack(pop)
