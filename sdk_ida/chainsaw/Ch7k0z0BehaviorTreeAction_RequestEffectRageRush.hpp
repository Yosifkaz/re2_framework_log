#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\Ch7k0z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_RequestEffectRageRush : public chainsaw::Ch7k0z0BehaviorTreeAction_MFSM_Base {
public:
    class ExecType__ {
    }; // Size: 0x0

    class ExecType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x18];
}; // Size: 0x68
#pragma pack(pop)
