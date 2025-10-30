#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch4faz1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeCondition_CheckDirection : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch4faz1HeadUpdater* _HeadUpdater_k__BackingField; // 0x38
    int32_t _Direction; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
