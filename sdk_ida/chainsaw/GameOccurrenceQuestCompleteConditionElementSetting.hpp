#pragma once
#include ".\QuestCompleteConditionElementSetting.hpp"
class chainsaw::GameOccurrenceEventCondition;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceQuestCompleteConditionElementSetting : public chainsaw::QuestCompleteConditionElementSetting {
public:
    int32_t _SubType; // 0x10
    char pad_14[0x4];
    chainsaw::GameOccurrenceEventCondition* _Condition; // 0x18
}; // Size: 0x20
#pragma pack(pop)
