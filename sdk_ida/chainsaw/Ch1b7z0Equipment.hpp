#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Func_3_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_System::Boolean_;
class chainsaw::CharacterBodyUpdater;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Arms_;
class chainsaw::CharacterHeadUpdater;
class System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_;
class System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResul632871229474935348;
class System::Object;
class System::Action_1_chainsaw::WeaponID_;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0Equipment : public chainsaw::AppBehaviorBase {
public:
    class InstanceInfo : public via::clr::ManagedObject {
    public:
        int32_t _EquipRequestType_k__BackingField; // 0x10
        bool _KillRequest_k__BackingField; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    int32_t _EquipWeaponID_k__BackingField; // 0x50
    int32_t _ActiveType; // 0x54
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Arms_* WeaponList; // 0x58
    bool _DispOffRequest_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x68
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x70
    System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* OnHitMeleeAttack; // 0x78
    System::Func_3_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_System::Boolean_* OnCheckHitMeleeAttack; // 0x80
    System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResul632871229474935348* OnHitMeleeEffectCollision; // 0x88
    System::Action_1_chainsaw::WeaponID_* OnEquipChange; // 0x90
    System::Object* _LockObject; // 0x98
    via::vec3 _KnifeLeftOffset; // 0xa0
    char pad_bc[0x14];
}; // Size: 0xd0
#pragma pack(pop)
