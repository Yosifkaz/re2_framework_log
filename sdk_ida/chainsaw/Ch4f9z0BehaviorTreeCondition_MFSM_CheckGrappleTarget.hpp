#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeCondition_MFSM_CheckGrappleTarget : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class GrappleTargetType__ {
    }; // Size: 0x0

    class GrappleTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _GrappleTarget; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
