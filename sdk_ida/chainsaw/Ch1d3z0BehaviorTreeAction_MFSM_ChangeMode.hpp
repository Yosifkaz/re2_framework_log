#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_ChangeMode : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class ApplyTiming__ {
    }; // Size: 0x0

    class ApplyTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ApplyTiming; // 0x28
    int32_t _Mode; // 0x2c
    System::Guid _TaskGuid_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
