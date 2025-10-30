#pragma once
#include ".\QuestCompleteConditionElementBase.hpp"
#include "..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::FlagQuestCompleteConditionElement : public chainsaw::QuestCompleteConditionElementBase {
public:
    int32_t _Kind_k__BackingField; // 0x14
    System::Guid Flag; // 0x18
}; // Size: 0x38
#pragma pack(pop)
