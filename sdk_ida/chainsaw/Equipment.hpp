#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Int32_;
class chainsaw::Arms;
class System::Action_2_chainsaw::WeaponID_System::Boolean_;
class System::Action_1_via::GameObject_;
class System::Collections::Generic::List_1_chainsaw::WeaponID_;
class System::Action;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Arms_;
class System::Func_3_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_System::Boolean_;
class chainsaw::Equipment;
class System::Action_1_chainsaw::WeaponID_;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Equipment::InstanceInfo_;
class chainsaw::CharacterHeadUpdater;
class chainsaw::CharacterBodyUpdater;
class System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_;
class System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResul632871229474935348;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::Equipment : public chainsaw::AppBehaviorBase {
public:
    class InstanceInfo : public via::clr::ManagedObject {
    public:
        int32_t _EquipRequestType_k__BackingField; // 0x10
        bool _KillRequest_k__BackingField; // 0x14
        bool _StorageRequest_k__BackingField; // 0x15
        char pad_16[0x2];
    }; // Size: 0x18

    class InstanceInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass117_0 {
    public:
        char pad_0[0x10];
        chainsaw::Equipment* __4__this; // 0x10
        int32_t weaponID; // 0x18
        char pad_1c[0x4];
        System::Action* __9__1; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass117_1 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        char pad_14[0x4];
        chainsaw::Equipment::__c__DisplayClass117_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass118_0 {
    public:
        char pad_0[0x10];
        chainsaw::Equipment* __4__this; // 0x10
        chainsaw::Arms* arms; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass122_0 {
    public:
        char pad_0[0x10];
        chainsaw::Equipment* __4__this; // 0x10
        int32_t type; // 0x18
        int32_t weaponID; // 0x1c
    }; // Size: 0x20

    class __c__DisplayClass124_0 {
    public:
        char pad_0[0x10];
        chainsaw::Equipment* __4__this; // 0x10
        int32_t weaponID; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass130_0 {
    public:
        char pad_0[0x10];
        chainsaw::Equipment* __4__this; // 0x10
        chainsaw::Arms* weapon; // 0x18
    }; // Size: 0x20

    int32_t _PrevEquipWeaponID_k__BackingField; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::WeaponID_* _StorageWeaponList_k__BackingField; // 0x58
    int32_t _ActiveType; // 0x60
    char pad_64[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Arms_* WeaponList; // 0x68
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Equipment::InstanceInfo_* CreateWeaponList; // 0x70
    bool _DispOffRequest_k__BackingField; // 0x78
    bool _DispOffCancelRequest_k__BackingField; // 0x79
    bool _IsDispOff_k__BackingField; // 0x7a
    char pad_7b[0x5];
    chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x80
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x88
    bool _IsEnableLaserSight_k__BackingField; // 0x90
    bool _IsAutoStorageMove_k__BackingField; // 0x91
    char pad_92[0x6];
    System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* OnHitMeleeAttack; // 0x98
    System::Func_3_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_System::Boolean_* OnCheckHitMeleeAttack; // 0xa0
    System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackHitUserData::AttackData_chainsaw::CastResul632871229474935348* OnHitMeleeEffectCollision; // 0xa8
    System::Func_3_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_System::Boolean_* OnHitMeleeDamageCheck; // 0xb0
    System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* OnHitMeleeDamage; // 0xb8
    System::Func_3_System::Int32_chainsaw::HitController::CalculateInfo_System::Int32_* OnCalculateMeleeDamageByAttacker; // 0xc0
    System::Action_1_chainsaw::WeaponID_* OnEquipChange; // 0xc8
    System::Action_2_chainsaw::WeaponID_System::Boolean_* OnStorageChange; // 0xd0
    System::Action_1_via::GameObject_* OnEquipObjectAdd; // 0xd8
    System::Action_1_via::GameObject_* OnEquipObjectRemove; // 0xe0
    share::MutexObject* _LockObject; // 0xe8
    uint32_t _AttackID; // 0xf0
    int32_t _EquipWeaponID; // 0xf4
}; // Size: 0xf8
#pragma pack(pop)
