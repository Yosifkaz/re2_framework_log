#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickActorEquipment;
class System::Func_3_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_System::Boolean_;
class chainsaw::GimmickActorArms;
class chainsaw::GimmickActorCharacterUpdater;
class System::Action_1_via::GameObject_;
class System::Collections::Generic::List_1_chainsaw::WeaponID_;
class System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::GimmickActorArms_;
class System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResul632871229474935348;
class System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Int32_;
class System::Action_1_chainsaw::WeaponID_;
class System::Action_2_chainsaw::WeaponID_System::Boolean_;
class System::Object;
#pragma pack(push, 1)
class chainsaw::GimmickActorEquipment : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass95_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickActorEquipment* __4__this; // 0x10
        chainsaw::GimmickActorArms* arms; // 0x18
    }; // Size: 0x20

    int32_t _PrevEquipWeaponID_k__BackingField; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::WeaponID_* _StorageWeaponList_k__BackingField; // 0x58
    int32_t _ActiveType; // 0x60
    char pad_64[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::GimmickActorArms_* WeaponList; // 0x68
    bool _DispOffRequest_k__BackingField; // 0x70
    bool _IsDispOff_k__BackingField; // 0x71
    char pad_72[0x6];
    chainsaw::GimmickActorCharacterUpdater* _CharacterUpdater_k__BackingField; // 0x78
    bool _IsEnableLaserSight_k__BackingField; // 0x80
    bool _IsAutoStorageMove_k__BackingField; // 0x81
    char pad_82[0x6];
    System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResul632871229474935348* OnHitMeleeEffectCollision; // 0x88
    System::Func_3_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_System::Boolean_* OnHitMeleeDamageCheck; // 0x90
    System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* OnHitMeleeDamage; // 0x98
    System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Int32_* OnCalculateMeleeDamageByAttacker; // 0xa0
    System::Action_1_chainsaw::WeaponID_* OnEquipChange; // 0xa8
    System::Action_2_chainsaw::WeaponID_System::Boolean_* OnStorageChange; // 0xb0
    System::Action_1_via::GameObject_* OnEquipObjectAdd; // 0xb8
    System::Object* _LockObject; // 0xc0
    int32_t _EquipWeaponID; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)
