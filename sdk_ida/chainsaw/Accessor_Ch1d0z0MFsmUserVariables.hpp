#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1d0z0MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _StateEnd; // 0x10
    via::userdata::Variable* _NewVariable; // 0x18
    via::userdata::Variable* _DamageTrigger; // 0x20
    via::userdata::Variable* _IsBackDamage; // 0x28
    via::userdata::Variable* _ActionCheck; // 0x30
    via::userdata::Variable* _CheckAttackHit; // 0x38
    via::userdata::Variable* _NoHitCancel; // 0x40
    via::userdata::Variable* _MoveDir; // 0x48
    via::userdata::Variable* _IsRun; // 0x50
    via::userdata::Variable* _IsDown; // 0x58
    via::userdata::Variable* _IsTargetBack; // 0x60
    via::userdata::Variable* _IsCrawAction; // 0x68
    via::userdata::Variable* _IsFastWalk; // 0x70
    via::userdata::Variable* _IsSelect; // 0x78
    via::userdata::Variable* _SearchOn; // 0x80
    via::userdata::Variable* _IsRageMode; // 0x88
    via::userdata::Variable* _IsAnotherAction; // 0x90
    via::userdata::Variable* _IdleHearingTrigger; // 0x98
    via::userdata::Variable* _IsDamageRun; // 0xa0
    via::userdata::Variable* _DamageTriggerM; // 0xa8
    via::userdata::Variable* _DamageTriggerL; // 0xb0
    via::userdata::Variable* _IsLeftHandAttack; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
