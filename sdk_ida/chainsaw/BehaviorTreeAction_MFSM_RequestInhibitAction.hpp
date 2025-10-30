#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_RequestInhibitAction : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::CharacterBodyUpdater* _Updater_k__BackingField; // 0x20
    chainsaw::NameHashList* _InhibitActions; // 0x28
}; // Size: 0x30
#pragma pack(pop)
