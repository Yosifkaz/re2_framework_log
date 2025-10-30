#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::NameHash;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_RequestExecuteAction : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::NameHash* _Action_k__BackingField; // 0x20
    chainsaw::CharacterBodyUpdater* _Updater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
