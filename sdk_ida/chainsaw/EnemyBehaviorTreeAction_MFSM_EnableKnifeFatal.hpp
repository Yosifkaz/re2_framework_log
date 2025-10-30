#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class System::String;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnableKnifeFatal : public chainsaw::BehaviorTreeActionBase {
public:
    System::String* fatalActionName; // 0x20
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x28
}; // Size: 0x30
#pragma pack(pop)
