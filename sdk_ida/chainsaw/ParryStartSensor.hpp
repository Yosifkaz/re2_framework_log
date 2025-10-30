#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::ParryStartSensor : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnemyBodyUpdater* _EnemyBodyUpdater; // 0x50
}; // Size: 0x58
#pragma pack(pop)
