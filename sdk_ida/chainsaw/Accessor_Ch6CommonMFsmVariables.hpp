#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch6CommonMFsmVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _FireAnimationSpeedRate; // 0x10
    via::userdata::Variable* _ReloadAnimationSpeedRate; // 0x18
    via::userdata::Variable* _NearAttackAnimationSpeedRate; // 0x20
    via::userdata::Variable* _CntNearAttack; // 0x28
    via::userdata::Variable* _StepNo; // 0x30
    via::userdata::Variable* _IsHandGunEquip; // 0x38
    via::userdata::Variable* _IsAtemiSuccessState; // 0x40
}; // Size: 0x48
#pragma pack(pop)
