#pragma once
#include ".\BehaviorTreeAction_MFSM_OrientRotation.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeCondition_CliffFallRotate : public chainsaw::BehaviorTreeAction_MFSM_OrientRotation {
public:
    bool _IsFrontFallDown; // 0x80
}; // Size: 0x81
#pragma pack(pop)
