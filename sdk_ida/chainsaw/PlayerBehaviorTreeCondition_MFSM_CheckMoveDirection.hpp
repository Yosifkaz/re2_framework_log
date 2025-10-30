#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckMoveDirection : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class CheckTarget__ {
    }; // Size: 0x0

    class DirectionType__ {
    }; // Size: 0x0

    class Direction__ {
    }; // Size: 0x0

    class CheckTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Direction : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x40
    int32_t _Type; // 0x44
    uint32_t _CheckDirection; // 0x48
    via::Range _CheckAngle; // 0x4c
    char pad_64[0xc];
    bool _CheckCrossLeg; // 0x70
    char pad_71[0xf];
}; // Size: 0x80
#pragma pack(pop)
