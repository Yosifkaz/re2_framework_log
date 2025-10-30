#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::ValueTrigger_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ResetAxisY : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TimingType__ {
    }; // Size: 0x0

    class TimingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x28
    float _RestoreTiltFrame; // 0x2c
    via::GameObject* _TargetObject_k__BackingField; // 0x30
    System::Guid _RequestTrackTaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
