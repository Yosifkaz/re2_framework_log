#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class via::Transform;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_BallMode : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    via::Transform* OwnerTransform; // 0x60
    System::Nullable_1_System::Single_ MoveSpeed; // 0x68
}; // Size: 0x80
#pragma pack(pop)
