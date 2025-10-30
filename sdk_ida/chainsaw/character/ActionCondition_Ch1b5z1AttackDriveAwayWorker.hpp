#pragma once
#include ".\ActionCondition_EnemyAttackDefaultWorker.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::PartnerBaseContext;
class chainsaw::character::ActionCondition_DefaultWorker;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_Ch1b5z1AttackDriveAwayWorker : public chainsaw::character::ActionCondition_EnemyAttackDefaultWorker {
public:
    chainsaw::PlayerBaseContext* _PlayerContext_k__BackingField; // 0x40
    chainsaw::PartnerBaseContext* _PartnerContext_k__BackingField; // 0x48
    chainsaw::character::ActionCondition_DefaultWorker* _GrabAshleyActionCondition_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
