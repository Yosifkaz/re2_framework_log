#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnableCheckRagdollGround : public chainsaw::BehaviorTreeActionBase {
public:
    bool _Enable; // 0x20
    char pad_21[0x7];
    chainsaw::AnimationController* _AnimationController; // 0x28
}; // Size: 0x30
#pragma pack(pop)
