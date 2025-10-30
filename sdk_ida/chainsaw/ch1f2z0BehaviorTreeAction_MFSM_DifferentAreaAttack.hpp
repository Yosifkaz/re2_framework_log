#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch1f2z0DifferentAttackPointRequest;
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeAction_MFSM_DifferentAreaAttack : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    bool _HasTargetPosition_k__BackingField; // 0x60
    char pad_61[0xf];
    via::vec3 _TargetPosition_k__BackingField; // 0x70
    char pad_8c[0x4];
    via::vec3 AxisZ; // 0x90
    via::Range RootMotionAdjustRange; // 0xac
    char pad_c4[0xc];
    float AngleOffset; // 0xd0
    float IgnoreDistanceRate; // 0xd4
    float InterpolateTime; // 0xd8
    bool NeedAxis; // 0xdc
    char pad_dd[0x3];
}; // Size: 0xe0
#pragma pack(pop)
