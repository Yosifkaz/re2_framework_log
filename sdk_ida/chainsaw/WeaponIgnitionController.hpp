#pragma once
#include ".\AppBehaviorBase.hpp"
class via::effect::script::ObjectEffectManager;
class System::String;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::WeaponIgnitionController : public chainsaw::AppBehaviorBase {
public:
    via::effect::script::ObjectEffectManager* __ObjectEffectManager_k__BackingField; // 0x50
    uint32_t EffectContainerID; // 0x58
    uint32_t EffectElementID; // 0x5c
    System::String* EffectFollowJointName; // 0x60
    bool IgnitionStart; // 0x68
    bool Ignition; // 0x69
    char pad_6a[0x6];
    via::effect::script::CreatedEffectContainer* _CreatedEffectContainer; // 0x70
}; // Size: 0x78
#pragma pack(pop)
