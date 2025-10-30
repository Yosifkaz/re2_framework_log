#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class via::GameObject;
class via::physics::Collidable;
class System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_;
#pragma pack(push, 1)
class chainsaw::effect::DamageEffectRequestInfo : public via::clr::ManagedObject {
public:
    class DefenderData : public via::clr::ManagedObject {
    public:
        via::vec3 _HitPosition_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::vec3 _HitNormal_k__BackingField; // 0x30
        bool _IsKill_k__BackingField; // 0x4c
        bool _IsArmored_k__BackingField; // 0x4d
        char pad_4e[0x2];
    }; // Size: 0x50

    class AttackerData : public via::clr::ManagedObject {
    public:
        via::GameObject* _Owner_k__BackingField; // 0x10
        via::GameObject* _GameObject_k__BackingField; // 0x18
        via::physics::Collidable* _Collidable_k__BackingField; // 0x20
        int32_t _WeaponID_k__BackingField; // 0x28
        int32_t _WeaponType_k__BackingField; // 0x2c
        int32_t _CharacterKindID_k__BackingField; // 0x30
        int32_t _AttackType_k__BackingField; // 0x34
        int32_t AttackPower; // 0x38
        char pad_3c[0x4];
        System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_* _MarkStampControllerList_k__BackingField; // 0x40
    }; // Size: 0x48

    chainsaw::effect::DamageEffectRequestInfo::DefenderData* _Defender; // 0x10
    chainsaw::effect::DamageEffectRequestInfo::AttackerData* _Attacker; // 0x18
}; // Size: 0x20
#pragma pack(pop)
