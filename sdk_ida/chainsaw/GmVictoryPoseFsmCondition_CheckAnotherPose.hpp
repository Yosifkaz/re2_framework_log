#pragma once
#include ".\GmBulletRushPlayerControlFsmCondition_Base.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::Ch6CommonHeadUpdater;
#pragma pack(push, 1)
class chainsaw::GmVictoryPoseFsmCondition_CheckAnotherPose : public chainsaw::GmBulletRushPlayerControlFsmCondition_Base {
public:
    chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x40
    chainsaw::Ch6CommonHeadUpdater* __Ch6CommonHeadUpdater_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
