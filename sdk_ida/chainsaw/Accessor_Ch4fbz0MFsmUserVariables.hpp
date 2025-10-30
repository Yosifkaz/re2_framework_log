#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch4fbz0MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _MoveDir; // 0x10
    via::userdata::Variable* _FastWakeup; // 0x18
    via::userdata::Variable* _TriggerAttack; // 0x20
    via::userdata::Variable* _RunningTurn; // 0x28
    via::userdata::Variable* _HoldFromBack; // 0x30
    via::userdata::Variable* _GeneralFlag; // 0x38
    via::userdata::Variable* _StateEnd; // 0x40
    via::userdata::Variable* _ArmBlendRate; // 0x48
    via::userdata::Variable* _HitHookShot; // 0x50
    via::userdata::Variable* _EndHookShot; // 0x58
    via::userdata::Variable* _ExecFatalOnce; // 0x60
    via::userdata::Variable* _FatalOnce; // 0x68
    via::userdata::Variable* _HitShell; // 0x70
    via::userdata::Variable* _StunLargeNextAttackEnable; // 0x78
}; // Size: 0x80
#pragma pack(pop)
