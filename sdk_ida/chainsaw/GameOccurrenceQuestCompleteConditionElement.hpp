#pragma once
#include ".\QuestCompleteConditionElementBase.hpp"
class chainsaw::ObjectCounter;
class chainsaw::GameOccurrenceEventCondition;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceQuestCompleteConditionElement : public chainsaw::QuestCompleteConditionElementBase {
public:
    int32_t _Kind_k__BackingField; // 0x14
    int32_t _SubType; // 0x18
    char pad_1c[0x4];
    chainsaw::ObjectCounter* _Counter_k__BackingField; // 0x20
    chainsaw::GameOccurrenceEventCondition* _Condition_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
