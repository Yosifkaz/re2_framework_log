#pragma once
#include "..\via\Range.hpp"
#include ".\GimmickActorBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeCondition_MFSM_CheckMoveDirection : public chainsaw::GimmickActorBehaviorTreeCondition_MFSM_Base {
public:
    class CheckTarget__ {
    }; // Size: 0x0

    class DirectionType__ {
    }; // Size: 0x0

    class CheckTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x38
    int32_t _Type; // 0x3c
    uint32_t _CheckDirection; // 0x40
    via::Range _CheckAngle; // 0x44
}; // Size: 0x5c
#pragma pack(pop)
