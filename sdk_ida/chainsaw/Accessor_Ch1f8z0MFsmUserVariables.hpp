#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1f8z0MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _StateEnd; // 0x10
    via::userdata::Variable* _EnableLadderUp; // 0x18
    via::userdata::Variable* _Success; // 0x20
    via::userdata::Variable* _NextSuccess; // 0x28
    via::userdata::Variable* _NewVariable; // 0x30
    via::userdata::Variable* _NextFail; // 0x38
    via::userdata::Variable* _NextActionState; // 0x40
    via::userdata::Variable* _NextSuccess2; // 0x48
    via::userdata::Variable* _AttackHitNext; // 0x50
    via::userdata::Variable* _IsPlAvoid; // 0x58
    via::userdata::Variable* _TargetModelSpaceDir; // 0x60
    via::userdata::Variable* _MotTreeModelSpaceAttackTargetDir; // 0x68
    via::userdata::Variable* _MoveDirectionDirect; // 0x70
    via::userdata::Variable* _MoveDir; // 0x78
    via::userdata::Variable* _MotTreeModelSpaceAttackTargetDirY; // 0x80
    via::userdata::Variable* _MotTreeMoveAnimSpeedRate; // 0x88
    via::userdata::Variable* _AddLockOffBackLeft; // 0x90
    via::userdata::Variable* _AddLockOffBackRight; // 0x98
    via::userdata::Variable* _AddLockOffFrontLeft; // 0xa0
    via::userdata::Variable* _AddLockOffFrontRight; // 0xa8
    via::userdata::Variable* _PlayDamageReaction; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
