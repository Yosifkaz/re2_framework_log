#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyScaleReset : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsScaleOrder; // 0x20
    char pad_21[0x3];
    float _ScaleOrder; // 0x24
    float _startInterpolateSec; // 0x28
    float _endInterpolateSec; // 0x2c
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
