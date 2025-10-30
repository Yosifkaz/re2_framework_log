#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_AddDamage : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    class AddDamage__ {
    }; // Size: 0x0

    class AddDamage : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _AddDamageType; // 0xb0
    bool _AddDamage; // 0xb4
    char pad_b5[0x3];
}; // Size: 0xb8
#pragma pack(pop)
