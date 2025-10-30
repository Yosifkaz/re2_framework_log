#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckExistCliffWallBetweenPlayer : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    float _Radius; // 0x38
    char pad_3c[0x4];
    chainsaw::NameHash* _StartJointName; // 0x40
    float _MinHeight; // 0x48
    char pad_4c[0x4];
    chainsaw::NameHash* _EndJointName; // 0x50
}; // Size: 0x58
#pragma pack(pop)
