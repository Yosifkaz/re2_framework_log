#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::RagdollUnit;
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_TransformDeadRagdollPose : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsMotClear; // 0x20
    bool _EnableSafeTransformDeadPoseMode; // 0x21
    char pad_22[0x2];
    uint32_t _BankID; // 0x24
    uint32_t _MotionID; // 0x28
    uint32_t _CheckFrame; // 0x2c
    chainsaw::AnimationController* _AnimationController; // 0x30
    chainsaw::RagdollUnit* _RagdollUnit; // 0x38
    bool _RagdollRequested; // 0x40
    char pad_41[0x3];
    uint32_t _FrameCount; // 0x44
}; // Size: 0x48
#pragma pack(pop)
