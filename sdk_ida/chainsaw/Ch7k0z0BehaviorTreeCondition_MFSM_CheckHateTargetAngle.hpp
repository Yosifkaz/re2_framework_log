#pragma once
#include "..\via\Range.hpp"
#include ".\Ch7k0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeCondition_MFSM_CheckHateTargetAngle : public chainsaw::Ch7k0z0BehaviorTreeCondition_MFSM_Base {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x38
    bool _UseSpineFront; // 0x3c
    char pad_3d[0x3];
    via::Range _AngleDeg; // 0x40
    char pad_58[0x8];
}; // Size: 0x60
#pragma pack(pop)
