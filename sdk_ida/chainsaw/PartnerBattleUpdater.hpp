#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerHeadUpdater;
class chainsaw::PartnerAttackTargetSelector;
class via::Joint;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerBattleUpdater : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0x50
    chainsaw::PartnerAttackTargetSelector* _AttackTargetSelector_k__BackingField; // 0x58
    bool _IsBattle_k__BackingField; // 0x60
    bool _IsShootReady_k__BackingField; // 0x61
    char pad_62[0x6];
    via::Joint* _AttackTargetJoint_k__BackingField; // 0x68
    chainsaw::Timer* _ShootInterval; // 0x70
    chainsaw::Timer* _RecoveryTimer; // 0x78
    chainsaw::Timer* _BattleEndActionTimer; // 0x80
    bool _IsBattleEndAction; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
