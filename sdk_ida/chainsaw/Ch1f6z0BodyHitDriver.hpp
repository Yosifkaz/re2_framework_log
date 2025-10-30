#pragma once
#include ".\EnemyBodyHitDriver.hpp"
class chainsaw::HitController;
class chainsaw::Ch1f6z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BodyHitDriver : public chainsaw::EnemyBodyHitDriver {
public:
    chainsaw::HitController* _WaterHitController_k__BackingField; // 0xb0
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
