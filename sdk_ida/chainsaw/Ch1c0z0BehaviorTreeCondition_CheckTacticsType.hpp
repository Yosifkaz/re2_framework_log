#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckTacticsType : public chainsaw::Ch1c0z0BehaviorTreeCondition_Base {
public:
    int32_t _TacticsType; // 0x38
    bool _IsForceAshleyTargetForAttacker2; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
