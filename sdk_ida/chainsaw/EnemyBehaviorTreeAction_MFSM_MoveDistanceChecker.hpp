#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_MoveDistanceChecker : public chainsaw::BehaviorTreeActionBase {
public:
    class ReturnState__ {
    }; // Size: 0x0

    class InnerState__ {
    }; // Size: 0x0

    class ReturnState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InnerState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _FixDistance; // 0x20
    via::Range _RandomDistance; // 0x24
    char pad_3c[0x4];
    via::vec3 prevPos; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
