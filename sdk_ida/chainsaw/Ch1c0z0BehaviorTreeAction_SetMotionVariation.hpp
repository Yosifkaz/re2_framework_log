#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_SetMotionVariation : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class BurstMotionPattern__ {
    }; // Size: 0x0

    class VariationType__ {
    }; // Size: 0x0

    class VariationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BurstMotionPattern : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x28
    via::Range _BlowRangeDeg; // 0x2c
}; // Size: 0x44
#pragma pack(pop)
