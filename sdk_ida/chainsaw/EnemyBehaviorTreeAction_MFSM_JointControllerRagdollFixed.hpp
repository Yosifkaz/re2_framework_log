#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_JointControllerRagdollFixed : public chainsaw::BehaviorTreeActionBase {
public:
    class OpetationType__ {
    }; // Size: 0x0

    class OpetationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t StartOperation; // 0x20
    int32_t EndOperation; // 0x24
    chainsaw::AnimationController* AnimationController; // 0x28
}; // Size: 0x30
#pragma pack(pop)
