#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckUpperFoot : public chainsaw::BehaviorTreeConditionBase {
public:
    class FootType__ {
    }; // Size: 0x0

    class FootType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckUpperFootType; // 0x30
    char pad_34[0x4];
    via::Joint* _RightFoot; // 0x38
    via::Joint* _LeftFoot; // 0x40
}; // Size: 0x48
#pragma pack(pop)
