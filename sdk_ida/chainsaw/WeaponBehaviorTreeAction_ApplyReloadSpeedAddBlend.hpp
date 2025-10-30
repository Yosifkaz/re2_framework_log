#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::motion::Motion;
class chainsaw::PlayerHeadUpdater;
class chainsaw::Gun;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeAction_ApplyReloadSpeedAddBlend : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::PlayerHeadUpdater* _Head; // 0x20
    chainsaw::Gun* _Gun; // 0x28
    via::motion::Motion* _Motion; // 0x30
}; // Size: 0x38
#pragma pack(pop)
