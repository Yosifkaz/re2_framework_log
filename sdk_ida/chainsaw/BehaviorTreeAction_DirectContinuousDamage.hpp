#pragma once
#include ".\BehaviorTreeAction_DirectDamage.hpp"
#include "..\System\Guid.hpp"
class chainsaw::Timer;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_DirectContinuousDamage : public chainsaw::BehaviorTreeAction_DirectDamage {
public:
    System::Guid _DirectContinuousDamageTrackHandle_k__BackingField; // 0x90
    chainsaw::EnemyBodyUpdater* _EnemyUpdater_k__BackingField; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
