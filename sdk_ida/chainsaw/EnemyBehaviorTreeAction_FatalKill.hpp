#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_FatalKill : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::PlayerHeadUpdater* _TargetHeadUpdater_k__BackingField; // 0x28
    chainsaw::PlayerBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x30
    bool _IsFrenzy; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
