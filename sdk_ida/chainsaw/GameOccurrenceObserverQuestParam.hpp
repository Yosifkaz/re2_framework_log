#pragma once
#include ".\GameOccurrenceObserverSpecifier.hpp"
class chainsaw::NameHash;
class chainsaw::GameOccurrenceEventCondition__;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceObserverQuestParam : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
public:
    uint32_t QuestId; // 0x10
    char pad_14[0x4];
    chainsaw::NameHash* nameHash; // 0x18
    chainsaw::GameOccurrenceEventCondition__* _Conditions_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
