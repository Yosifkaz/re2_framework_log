#pragma once
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch1d1z1BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeAction_SelectTurn : public chainsaw::Ch1d1z1BehaviorTreeAction_MFSM_Base {
public:
    class CheckAngle : public chainsaw::AppObjectBase {
    public:
        via::Range _AngleDeg; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    class TurnType__ {
    }; // Size: 0x0

    class TurnDir__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TurnType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TurnDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1d1z1BehaviorTreeAction_SelectTurn::CheckAngle* _rightCheckAngle; // 0x50
    chainsaw::Ch1d1z1BehaviorTreeAction_SelectTurn::CheckAngle* _leftCheckAngle; // 0x58
}; // Size: 0x60
#pragma pack(pop)
