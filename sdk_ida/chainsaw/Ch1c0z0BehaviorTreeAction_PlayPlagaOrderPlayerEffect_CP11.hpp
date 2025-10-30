#pragma once
#include ".\Ch1c0z0_CP11_BehaviorTreeAction_MFSM_Base.hpp"
class via::effect::script::CreatedEffectContainer;
class via::motion::Motion;
class via::effect::script::ObjectEffectManager;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_PlayPlagaOrderPlayerEffect_CP11 : public chainsaw::Ch1c0z0_CP11_BehaviorTreeAction_MFSM_Base {
public:
    uint32_t ContainerID; // 0x40
    uint32_t ElementID; // 0x44
    via::effect::script::ObjectEffectManager* EffectManager; // 0x48
    via::GameObject* TargetObject; // 0x50
    via::effect::script::CreatedEffectContainer* EffectContainer; // 0x58
    via::motion::Motion* TargetMotion; // 0x60
}; // Size: 0x68
#pragma pack(pop)
