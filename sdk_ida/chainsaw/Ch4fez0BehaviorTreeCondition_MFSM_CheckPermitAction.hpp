#pragma once
#include ".\Ch4fez0BehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::NameHash;
class chainsaw::Ch4fez0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeCondition_MFSM_CheckPermitAction : public chainsaw::Ch4fez0BehaviorTreeCondition_MFSM_Base {
public:
    chainsaw::NameHash* ActionName; // 0x38
    chainsaw::Ch4fez0HeadUpdater* _Head; // 0x40
}; // Size: 0x48
#pragma pack(pop)
