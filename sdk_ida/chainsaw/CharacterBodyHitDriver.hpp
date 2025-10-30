#pragma once
#include ".\CharacterBodyDriver.hpp"
#include "..\via\clr\ManagedObject.hpp"
class DamageInfo;
class chainsaw::TargetSensor;
class chainsaw::Timer;
class AttackData;
class System::Action_2_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResult_;
class System::Action_1_chainsaw::HitController::DamageInfo_;
class System::Func_2_chainsaw::HitController::DamageInfo_System::Boolean_;
class chainsaw::HitController;
class System::Func_2_chainsaw::collision::MotionColliderTrack_chainsaw::collision::MotionColliderTrack_;
class chainsaw::TargetMarker;
class System::Collections::Generic::List_1_chainsaw::CharacterBodyHitDriver::IntervalTimer_;
#pragma pack(push, 1)
class chainsaw::CharacterBodyHitDriver : public chainsaw::CharacterBodyDriver {
public:
    class IntervalTimer : public via::clr::ManagedObject {
    public:
        chainsaw::collision::AttackHitUserData::AttackData* _AttackData_k__BackingField; // 0x10
        chainsaw::Timer* _Timer_k__BackingField; // 0x18
        bool _IsFinished_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class IntervalTimer__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass51_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    System::Func_2_chainsaw::HitController::DamageInfo_System::Boolean_* OnHitDamageCheck; // 0x38
    System::Action_1_chainsaw::HitController::DamageInfo_* OnHitDamage; // 0x40
    System::Func_2_chainsaw::HitController::DamageInfo_System::Boolean_* OnHitAttackCheck; // 0x48
    System::Action_1_chainsaw::HitController::DamageInfo_* OnHitAttack; // 0x50
    System::Action_1_chainsaw::HitController::DamageInfo_* OnHitAttackSign; // 0x58
    System::Action_1_chainsaw::HitController::DamageInfo_* OnHitGrapple; // 0x60
    System::Action_2_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResult_* OnHitEffectCollision; // 0x68
    System::Func_2_chainsaw::collision::MotionColliderTrack_chainsaw::collision::MotionColliderTrack_* OnUpdateMotionColliderTrack; // 0x70
    chainsaw::HitController* _HitController_k__BackingField; // 0x78
    chainsaw::TargetSensor* _TargetSensor_k__BackingField; // 0x80
    chainsaw::TargetMarker* _TargetMarker_k__BackingField; // 0x88
    System::Collections::Generic::List_1_chainsaw::CharacterBodyHitDriver::IntervalTimer_* _IntervalTimerList_k__BackingField; // 0x90
    uint32_t _AttackID; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
