#pragma once
#include ".\Implement.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::Equipment;
class chainsaw::CharacterDynamicMotionBankAttacher;
class via::GameObject;
class chainsaw::WeaponThinkPlayerParam;
class chainsaw::WeaponReticleFitParam;
class System::String;
class via::render::Mesh;
class chainsaw::CustomLevelInWeapon;
class chainsaw::WeaponPartsCustom;
class System::Action;
#pragma pack(push, 1)
class chainsaw::Arms : public chainsaw::Implement {
public:
    class ArmsSetupInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t RandSeed; // 0x10
    }; // Size: 0x14

    int32_t _WeaponID_k__BackingField; // 0x50
    int32_t _CharacterID_k__BackingField; // 0x54
    uint32_t _KeyHashWeaponID_k__BackingField; // 0x58
    char pad_5c[0x4];
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x60
    chainsaw::Equipment* _OwnerEquipment_k__BackingField; // 0x68
    bool _Ready_k__BackingField; // 0x70
    bool _KillRequest_k__BackingField; // 0x71
    char pad_72[0x6];
    chainsaw::WeaponThinkPlayerParam* _ThinkPlayerParam_k__BackingField; // 0x78
    chainsaw::WeaponReticleFitParam* _ReticleFitParam_k__BackingField; // 0x80
    System::String* _MuzzleJointName_k__BackingField; // 0x88
    uint32_t _MuzzleJointHash_k__BackingField; // 0x90
    char pad_94[0x4];
    via::render::Mesh* _Mesh_k__BackingField; // 0x98
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotionBankAttacher_k__BackingField; // 0xa0
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0xa8
    bool _IsApplyEquipParam_k__BackingField; // 0xb0
    char pad_b1[0x7];
    chainsaw::CustomLevelInWeapon* _CustomLevelInWeapon_k__BackingField; // 0xb8
    chainsaw::WeaponPartsCustom* _WeaponPartsCustom_k__BackingField; // 0xc0
    System::Action* OnObjectInstance; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
