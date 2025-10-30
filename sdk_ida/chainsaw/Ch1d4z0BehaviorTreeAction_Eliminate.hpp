#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_Eliminate : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    class __c {
    }; // Size: 0x0

    bool _Executed_k__BackingField; // 0x50
    char pad_51[0x3];
    float _Timer_k__BackingField; // 0x54
    float ConvTimer; // 0x58
    bool Strong; // 0x5c
    char pad_5d[0x3];
    System::Guid StrongDeadConv; // 0x60
}; // Size: 0x80
#pragma pack(pop)
