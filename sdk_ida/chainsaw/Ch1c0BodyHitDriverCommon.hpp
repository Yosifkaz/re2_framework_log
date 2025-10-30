#pragma once
#include ".\EnemyBodyHitDriver.hpp"
class via::motion::Motion;
class chainsaw::Ch1c0BodyHitDriverCommon;
class chainsaw::Ch1c0ParamUserDataCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
class via::Joint;
class DamageInfo;
class System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Int32_;
class chainsaw::Ch1c0ContextCommon;
class chainsaw::Ch1c0AddDamageWeaponRotateUnit;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0BodyHitDriverCommon : public chainsaw::EnemyBodyHitDriver {
public:
    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        via::motion::Motion* MotionComponent; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0ParamUserDataCommon* param; // 0x10
        float remainHPRate; // 0x18
        char pad_1c[0x4];
        chainsaw::Ch1c0BodyHitDriverCommon* __4__this; // 0x20
        chainsaw::HitController::DamageInfo* info; // 0x28
        float pow; // 0x30
        int32_t currentActionCategory; // 0x34
    }; // Size: 0x38

    chainsaw::Ch1c0BodyUpdaterCommon* _Body_k__BackingField; // 0xb0
    chainsaw::Ch1c0ContextCommon* _Context_k__BackingField; // 0xb8
    via::Joint* _Spine_1_Joint_k__BackingField; // 0xc0
    via::Joint* _Spine_2_Joint_k__BackingField; // 0xc8
    via::Joint* _L_UpperArm_Joint_k__BackingField; // 0xd0
    via::Joint* _R_UpperArm_Joint_k__BackingField; // 0xd8
    bool _IsFatalKickCritical_k__BackingField; // 0xe0
    char pad_e1[0x7];
    System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Int32_* OnCalculateDamageByAttacker; // 0xe8
    chainsaw::Ch1c0AddDamageWeaponRotateUnit* _WeaponRotateUnit; // 0xf0
    chainsaw::Timer* __RotateTimer_k__BackingField; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
