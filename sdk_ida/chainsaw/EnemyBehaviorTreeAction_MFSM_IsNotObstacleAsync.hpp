#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_IsNotObstacleAsync : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    System::String* _ObstacleCheckElementName; // 0x38
    uint32_t _ObstacleCheckElementNameHash; // 0x40
    bool _DefaultResult; // 0x44
    char pad_45[0x3];
}; // Size: 0x48
#pragma pack(pop)
