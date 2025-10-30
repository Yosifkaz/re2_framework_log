#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0SpawnParam;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_FollowRouteBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d3z0SpawnParam* _SpawnParam_k__BackingField; // 0x28
    via::vec3__* _Positions_k__BackingField; // 0x30
    int32_t _TargetPositionIndex_k__BackingField; // 0x38
    float _ArrivalRadius_k__BackingField; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
