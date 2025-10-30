#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeAction_MFSM_TimingSpecificEvent : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class SetTiming__ {
    }; // Size: 0x0

    class SetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TrackTaskID_k__BackingField; // 0x28
}; // Size: 0x48
#pragma pack(pop)
