#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1d3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_FakeWingON : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class ApplyTiming__ {
    }; // Size: 0x0

    class ApplyTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ApplyTiming; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    System::Guid _TaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
