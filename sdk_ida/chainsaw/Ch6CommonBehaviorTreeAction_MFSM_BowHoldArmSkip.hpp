#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_BowHoldArmSkip : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _StartTiming; // 0x30
    char pad_34[0x4];
    System::Guid _TaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
