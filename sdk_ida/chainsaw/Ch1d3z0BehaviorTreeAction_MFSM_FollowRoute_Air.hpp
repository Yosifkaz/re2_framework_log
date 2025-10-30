#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1d3z0BehaviorTreeAction_MFSM_FollowRouteBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_FollowRoute_Air : public chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_FollowRouteBase {
public:
    float _MoveSpeed_k__BackingField; // 0x40
    char pad_44[0xc];
    via::vec3 _TargetDirection_k__BackingField; // 0x50
    char pad_6c[0x4];
    via::vec3 _MoveDirection_k__BackingField; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
