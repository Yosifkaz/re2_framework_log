#pragma once
#include "..\System\Enum.hpp"
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_IsNotObstacle : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    class RayDirectionType__ {
    }; // Size: 0x0

    class RayDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RayDirectionType; // 0x38
    float _RayCheckOffsetY; // 0x3c
    float _RayLength; // 0x40
}; // Size: 0x44
#pragma pack(pop)
