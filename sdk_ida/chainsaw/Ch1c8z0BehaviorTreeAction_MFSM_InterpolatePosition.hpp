#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch1c8z0BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_MFSM_InterpolatePosition : public chainsaw::Ch1c8z0BehaviorTreeActionBase {
public:
    float _MotionMoveDistance; // 0x38
    float _MoveDistanceMax; // 0x3c
    System::Guid _TrackTaskID_k__BackingField; // 0x40
    System::Nullable_1_via::vec3_ _InterpolateMoveVecDelta_k__BackingField; // 0x60
}; // Size: 0x9c
#pragma pack(pop)
