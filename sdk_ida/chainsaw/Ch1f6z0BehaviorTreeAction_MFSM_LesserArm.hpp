#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_LesserArm : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class ControlType__ {
    }; // Size: 0x0

    class ControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ApplyTiming; // 0x28
    int32_t _ControlType; // 0x2c
    bool _TimerEnable; // 0x30
    char pad_31[0x7];
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
    System::Guid _TaskGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)
