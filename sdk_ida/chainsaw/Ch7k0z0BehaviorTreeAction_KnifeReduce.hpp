#pragma once
#include ".\Ch7k0z0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_KnifeReduce : public chainsaw::Ch7k0z0BehaviorTreeAction_MFSM_Base {
public:
    class ReduceType__ {
    }; // Size: 0x0

    class ReduceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x50
#pragma pack(pop)
