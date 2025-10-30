#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_TurnAttack : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    class ActionType__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _ActionType; // 0xb0
    int32_t _ReturnCourse; // 0xb4
    float _RopeLength; // 0xb8
    float _Distance; // 0xbc
    float _Angle; // 0xc0
    float _StretchTime; // 0xc4
    float _StretchLength; // 0xc8
    float _NowAngle; // 0xcc
    float _StretchTimer; // 0xd0
}; // Size: 0xd4
#pragma pack(pop)
