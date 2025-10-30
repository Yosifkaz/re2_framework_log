#pragma once
#include ".\QuestCompleteConditionElementSetting.hpp"
#pragma pack(push, 1)
class chainsaw::ItemQuestCompleteConditionElementSetting : public chainsaw::QuestCompleteConditionElementSetting {
public:
    int32_t _itemID; // 0x10
    int32_t _Num; // 0x14
}; // Size: 0x18
#pragma pack(pop)
