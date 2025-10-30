#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0HeadUpdater;
class chainsaw::Ch1d3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_SoundTrigger : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TriggerID__ {
    }; // Size: 0x0

    class TriggerID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TriggerID; // 0x28
    int32_t _Timing; // 0x2c
    chainsaw::Ch1d3z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
