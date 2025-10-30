#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_EmWeaponMotion : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    class MotionType__ {
    }; // Size: 0x0

    class MotionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Motion; // 0x58
    float Speed; // 0x5c
    bool IsLoop; // 0x60
    char pad_61[0x3];
}; // Size: 0x64
#pragma pack(pop)
