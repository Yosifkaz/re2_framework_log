#pragma once
#include ".\EnemyBodyHitDriver.hpp"
class chainsaw::Ch1d2z0BodyUpdater;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BodyHitDriver : public chainsaw::EnemyBodyHitDriver {
public:
    chainsaw::Ch1d2z0BodyUpdater* _Body_k__BackingField; // 0xb0
    chainsaw::HitController* _TentacleHitController_k__BackingField; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
