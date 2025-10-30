#pragma once
#include ".\Arms.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SoundContainerApp;
class chainsaw::MeleeParamUserData;
class via::motion::Chain;
class via::effect::script::ObjectEffectManager;
class chainsaw::HitController;
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::Melee : public chainsaw::Arms {
public:
    class MeleeSetupInfo : public chainsaw::Arms::ArmsSetupInfo {
    public:
        uint32_t AttackType; // 0x14
    }; // Size: 0x18

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::MeleeParamUserData* _MeleeParam; // 0xd0
    uint32_t _AttackType_k__BackingField; // 0xd8
    bool _IsCritical_k__BackingField; // 0xdc
    char pad_dd[0x3];
    chainsaw::HitController* _HitController_k__BackingField; // 0xe0
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0xe8
    chainsaw::SoundContainerApp* _SoundContainer_k__BackingField; // 0xf0
    via::motion::Chain* _Chain_k__BackingField; // 0xf8
    chainsaw::AnimationController* _OwnerAnimationController_k__BackingField; // 0x100
    bool IsRegisterChainControl; // 0x108
    char pad_109[0x7];
}; // Size: 0x110
#pragma pack(pop)
