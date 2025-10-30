#pragma once
#include ".\BehaviorTreeAction_MFSM_GenerateShell.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_GenerateShell : public chainsaw::BehaviorTreeAction_MFSM_GenerateShell {
public:
    class GenerateThrowType__ {
    }; // Size: 0x0

    class GenerateThrowType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ThrowType; // 0x98
}; // Size: 0x9c
#pragma pack(pop)
