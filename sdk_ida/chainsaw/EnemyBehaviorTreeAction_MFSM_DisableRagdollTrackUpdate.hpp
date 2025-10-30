#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::AnimationController;
class chainsaw::RagdollUnit;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_DisableRagdollTrackUpdate : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsLiveOnly; // 0x20
    char pad_21[0x7];
    chainsaw::AnimationController* _AnimationController; // 0x28
    chainsaw::RagdollUnit* _RagdollUnit; // 0x30
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
