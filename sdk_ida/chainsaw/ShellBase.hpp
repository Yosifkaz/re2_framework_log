#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ShellGeneratorBase;
class via::GameObject;
class System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_;
class chainsaw::CharacterHeadUpdater;
class System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackDataID_System::UInt32_;
class System::Action_2_chainsaw::WeaponID_via::vec3_;
class chainsaw::ShellID;
#pragma pack(push, 1)
class chainsaw::ShellBase : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    via::GameObject* _AttackOwner_k__BackingField; // 0x50
    chainsaw::CharacterHeadUpdater* _AttackOwnerHead_k__BackingField; // 0x58
    System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* AttackHitDelegate; // 0x60
    System::Action_2_chainsaw::WeaponID_via::vec3_* MissHitDelegate; // 0x68
    System::Action_3_chainsaw::WeaponID_chainsaw::collision::AttackDataID_System::UInt32_* AttackEnableDelegate; // 0x70
    System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* AttackSuccessDelegate; // 0x78
    via::GameObject* _GenerateOwner_k__BackingField; // 0x80
    chainsaw::ShellGeneratorBase* _OwnerShellGenerator_k__BackingField; // 0x88
    via::vec3 _GeneratePos_k__BackingField; // 0x90
    char pad_ac[0x4];
    bool IsMissHit; // 0xb0
    char pad_b1[0xf];
}; // Size: 0xc0
#pragma pack(pop)
