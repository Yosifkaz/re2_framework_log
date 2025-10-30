#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AnimationController;
class chainsaw::AnimationControlUnit__;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_JointController : public chainsaw::BehaviorTreeActionBase {
public:
    class ControlData : public via::clr::ManagedObject {
    public:
        class ControlType__ {
        }; // Size: 0x0

        class ControlType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t target; // 0x10
        int32_t control; // 0x14
        float ComplementSecond; // 0x18
        bool ReturnOperation; // 0x1c
        bool IsReturnAtEnd; // 0x1d
        char pad_1e[0x2];
    }; // Size: 0x20

    class ControlData__ {
    }; // Size: 0x0

    chainsaw::EnemyBehaviorTreeAction_MFSM_JointController::ControlData__* dataArray; // 0x20
    chainsaw::AnimationController* _AnimationController; // 0x28
    chainsaw::AnimationControlUnit__* _TargetUnit; // 0x30
}; // Size: 0x38
#pragma pack(pop)
