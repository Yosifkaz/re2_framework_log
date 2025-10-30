#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch0CommonMFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _MoveDir; // 0x10
    via::userdata::Variable* _TargetMoveDir; // 0x18
    via::userdata::Variable* _StickDampingPower; // 0x20
    via::userdata::Variable* _MoveStickPower; // 0x28
    via::userdata::Variable* _WatchDir; // 0x30
    via::userdata::Variable* _TargetWatchDir; // 0x38
    via::userdata::Variable* _InverseTargetWatchDir; // 0x40
    via::userdata::Variable* _WatchStickPower; // 0x48
    via::userdata::Variable* _MotionVariationTreeIndex; // 0x50
    via::userdata::Variable* _AttackVatiationId; // 0x58
    via::userdata::Variable* _MotionVariationId; // 0x60
    via::userdata::Variable* _ConditionalMotionEnd; // 0x68
    via::userdata::Variable* _LastDamageDirection; // 0x70
    via::userdata::Variable* _IsLastDamageFromFront; // 0x78
    via::userdata::Variable* _IsLastDamageFromLeft; // 0x80
    via::userdata::Variable* _IsLastDamageFromAbove; // 0x88
    via::userdata::Variable* _WheelSpeed; // 0x90
    via::userdata::Variable* _WheelBlendRate; // 0x98
    via::userdata::Variable* _RunSpeed; // 0xa0
    via::userdata::Variable* _DiffTargetWatchAndMove; // 0xa8
    via::userdata::Variable* _WalkSpeedMaxStickPower; // 0xb0
    via::userdata::Variable* _IsLastDamageFrontLeft; // 0xb8
    via::userdata::Variable* _IsLastDamageFrontRight; // 0xc0
    via::userdata::Variable* _DampingMoveDir; // 0xc8
    via::userdata::Variable* _IsDampingMoveDir; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
