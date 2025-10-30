#pragma once
#include ".\GimmickActorEnemyUpdater.hpp"
class chainsaw::GimmickActorChfdActionController;
#pragma pack(push, 1)
class chainsaw::GimmickActorChfdUpdater : public chainsaw::GimmickActorEnemyUpdater {
public:
    chainsaw::GimmickActorChfdActionController* _ActionCtrl_k__BackingField; // 0x168
    int32_t _DummyIdleType_k__BackingField; // 0x170
    int32_t _AttackHType_k__BackingField; // 0x174
}; // Size: 0x178
#pragma pack(pop)
