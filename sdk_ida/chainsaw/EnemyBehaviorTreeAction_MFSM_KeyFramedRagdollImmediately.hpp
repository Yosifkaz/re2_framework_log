#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_KeyFramedRagdollImmediately : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsResetTransform; // 0x20
    bool _IsClearMotion; // 0x21
    bool _WithChildRagdoll; // 0x22
    char pad_23[0x5];
    chainsaw::AnimationController* _AnimationController; // 0x28
}; // Size: 0x30
#pragma pack(pop)
