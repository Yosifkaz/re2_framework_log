#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class via::motion::Motion;
class via::physics::Colliders;
class Param;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmBreakStage : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno_k__BackingField; // 0x80
    char pad_84[0x4];
    via::physics::Colliders* _AttackColliders; // 0x88
    via::GameObject* _Before; // 0x90
    via::GameObject* _After; // 0x98
    chainsaw::CheckFlagSettings::Param* _BreakFlag; // 0xa0
    via::motion::Motion* _Mot; // 0xa8
    int32_t _Routine; // 0xb0
    int32_t _AttackStartFrame; // 0xb4
    int32_t _AttackEndFrame; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
