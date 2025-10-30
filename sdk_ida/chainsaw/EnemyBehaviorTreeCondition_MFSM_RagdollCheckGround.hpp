#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::AnimationController;
class via::dynamics::ShapeCastResult;
class chainsaw::GroundAdsorber;
class chainsaw::RagdollUnit;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_RagdollCheckGround : public chainsaw::BehaviorTreeConditionBase {
public:
    uint32_t _RayStartJointHash; // 0x30
    float DetectionRadius; // 0x34
    float SphereCastRadius; // 0x38
    char pad_3c[0x4];
    chainsaw::AnimationController* AnimationController; // 0x40
    chainsaw::RagdollUnit* RagdollUnit; // 0x48
    chainsaw::GroundAdsorber* _GroundAdsorber; // 0x50
    via::dynamics::ShapeCastResult* _DynamicsResult; // 0x58
}; // Size: 0x60
#pragma pack(pop)
