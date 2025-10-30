#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_RequestAlterAction : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::CharacterBodyUpdater* _Updater_k__BackingField; // 0x20
    chainsaw::NameHashList* _ForceActions; // 0x28
    chainsaw::NameHashList* _InhibitActions; // 0x30
}; // Size: 0x38
#pragma pack(pop)
