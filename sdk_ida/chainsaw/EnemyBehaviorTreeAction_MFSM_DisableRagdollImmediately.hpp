#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_DisableRagdollImmediately : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::AnimationController* _AnimationController; // 0x20
}; // Size: 0x28
#pragma pack(pop)
