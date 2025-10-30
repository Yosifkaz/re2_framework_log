#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::AnimationController;
class chainsaw::RagdollUnit;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_TransformDeadChildRagdollPose : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsChildMotClear; // 0x20
    char pad_21[0x7];
    chainsaw::AnimationController* _AnimationController; // 0x28
    chainsaw::RagdollUnit* _ChildRagdollUnit; // 0x30
}; // Size: 0x38
#pragma pack(pop)
