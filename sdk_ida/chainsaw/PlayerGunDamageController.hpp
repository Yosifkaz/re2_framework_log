#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerGunDamageController : public chainsaw::AppBehaviorBase {
public:
    uint32_t _Pool_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::Timer* _LastDamageTimer_k__BackingField; // 0x58
    chainsaw::Timer* _RecoveryTimer_k__BackingField; // 0x60
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x68
    chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)
