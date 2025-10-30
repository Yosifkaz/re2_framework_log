#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_SubState_AttackGorundTenta3494342126679541081;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_SubState_AttackGorundTentacle : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    class AttackGroundTentacleInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _AttackFrame; // 0x10
        int32_t _TentacleNo; // 0x14
        bool _OnFlag; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class AttackGroundTentacleInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_SubState_AttackGorundTenta3494342126679541081* _Info; // 0x28
    bool _OnAnimation; // 0x30
    char pad_31[0x7];
    System::Guid _TransitionEventId; // 0x38
}; // Size: 0x58
#pragma pack(pop)
