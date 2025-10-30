#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::HelicopterAnimationControlUnit;
class chainsaw::GmNPCHelicopter;
class chainsaw::SoundContainerApp;
class chainsaw::AnimationController;
class via::motion::Motion;
class via::effect::script::ObjectEffectManager;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::HelicopterAnimationController : public chainsaw::AppBehaviorBase {
public:
    class SoundTrigger : public chainsaw::AppObjectBase {
    public:
        uint32_t _Hash; // 0x10
        float _CallInterval; // 0x14
        float _CallTimer; // 0x18
    }; // Size: 0x1c

    class SoundTrigger__ {
    }; // Size: 0x0

    float _ThrottleRate_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::HelicopterAnimationController::SoundTrigger__* _RoterSoundTriggers; // 0x58
    chainsaw::SoundContainerApp* _SoundContainerApp; // 0x60
    chainsaw::AnimationController* _AnimationController; // 0x68
    chainsaw::HelicopterAnimationControlUnit* _ControlUnit; // 0x70
    via::motion::Motion* _Motion; // 0x78
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0x80
    via::effect::script::CreatedEffectContainer* _RoterEffect; // 0x88
    chainsaw::GmNPCHelicopter* _NPCHelicopter; // 0x90
}; // Size: 0x98
#pragma pack(pop)
