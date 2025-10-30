#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_Wait : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _NaviDistCheckSec; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x30
    float naviDistCheckTimer; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
