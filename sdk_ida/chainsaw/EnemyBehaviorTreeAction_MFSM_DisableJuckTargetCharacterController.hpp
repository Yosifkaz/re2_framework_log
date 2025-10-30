#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_DisableJuckTargetCharacterController : public chainsaw::BehaviorTreeActionBase {
public:
    bool _DisableGroundAdsorberGravity; // 0x20
    char pad_21[0x7];
    via::GameObject* _GrappleTargetGameObject_k__BackingField; // 0x28
    chainsaw::CharacterBodyUpdater* _GrappleTargetBodyUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
