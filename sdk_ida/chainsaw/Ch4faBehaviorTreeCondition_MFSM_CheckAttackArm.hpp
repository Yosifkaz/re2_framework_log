#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeCondition_MFSM_CheckAttackArm : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class Arm__ {
    }; // Size: 0x0

    class Arm : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Arm; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
