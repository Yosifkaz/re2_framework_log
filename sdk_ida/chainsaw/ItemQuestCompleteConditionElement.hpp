#pragma once
#include ".\QuestCompleteConditionElementBase.hpp"
class chainsaw::ObjectCounter;
#pragma pack(push, 1)
class chainsaw::ItemQuestCompleteConditionElement : public chainsaw::QuestCompleteConditionElementBase {
public:
    int32_t _Kind_k__BackingField; // 0x14
    int32_t itemId; // 0x18
    int32_t Category; // 0x1c
    chainsaw::ObjectCounter* Counter; // 0x20
}; // Size: 0x28
#pragma pack(pop)
