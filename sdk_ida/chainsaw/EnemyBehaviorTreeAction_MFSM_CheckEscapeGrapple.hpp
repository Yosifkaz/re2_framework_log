#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_CheckEscapeGrapple : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class EscapeConditionBase : public chainsaw::AppObjectBase {
    public:
        class Notification__ {
        }; // Size: 0x0

        class Notification : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _IsEnabled; // 0x10
        char pad_11[0x3];
        int32_t _NotifyType; // 0x14
        bool _IsSatisfied_k__BackingField; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class KnifeEscapeCondition : public chainsaw::EnemyBehaviorTreeAction_MFSM_CheckEscapeGrapple::EscapeConditionBase {
    }; // Size: 0x1c

    class ButtonMashingEscapeCondition : public chainsaw::EnemyBehaviorTreeAction_MFSM_CheckEscapeGrapple::EscapeConditionBase {
    public:
        int32_t _RequiredCount_k__BackingField; // 0x1c
        int32_t _DefaultRequiredCount; // 0x20
        float _CurrentCount_k__BackingField; // 0x24
    }; // Size: 0x28

    class ValidateTiming__ {
    }; // Size: 0x0

    class ValidateTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ValidTimingType; // 0x28
    char pad_2c[0x4];
    chainsaw::EnemyBehaviorTreeAction_MFSM_CheckEscapeGrapple::KnifeEscapeCondition* _KnifeEscapeCondition; // 0x30
    chainsaw::EnemyBehaviorTreeAction_MFSM_CheckEscapeGrapple::ButtonMashingEscapeCondition* _ButtonMashingEscapeCondition; // 0x38
    bool _IsValidated_k__BackingField; // 0x40
    char pad_41[0x7];
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater_k__BackingField; // 0x48
    System::Guid _RequestTrackTaskGuid_k__BackingField; // 0x50
}; // Size: 0x70
#pragma pack(pop)
