#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyRotateControl_SetOptinalLR : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::EnemyBodyUpdater* _BodyUpdater_k__BackingField; // 0x20
    float _AddAngleDegOptinalLR; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
