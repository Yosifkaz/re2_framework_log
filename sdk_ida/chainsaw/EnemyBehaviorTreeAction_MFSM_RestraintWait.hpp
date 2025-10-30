#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_RestraintWait : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x28
}; // Size: 0x30
#pragma pack(pop)
