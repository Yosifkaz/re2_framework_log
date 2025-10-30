#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_;
class System::Action_2_chainsaw::WeaponID_via::vec3_;
#pragma pack(push, 1)
class chainsaw::ShellGeneratorBase : public chainsaw::AppBehaviorBase {
public:
    class GenerateInfoBase : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        System::Action_2_chainsaw::WeaponID_chainsaw::HitController::DamageInfo_* AttackHitDelegate; // 0x10
        System::Action_2_chainsaw::WeaponID_via::vec3_* MissHitDelegate; // 0x18
    }; // Size: 0x20

}; // Size: 0x50
#pragma pack(pop)
