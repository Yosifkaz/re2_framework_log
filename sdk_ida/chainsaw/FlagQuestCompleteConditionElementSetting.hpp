#pragma once
#include "..\System\Guid.hpp"
#include ".\QuestCompleteConditionElementSetting.hpp"
#pragma pack(push, 1)
class chainsaw::FlagQuestCompleteConditionElementSetting : public chainsaw::QuestCompleteConditionElementSetting {
public:
    System::Guid _Flag; // 0x10
}; // Size: 0x30
#pragma pack(pop)
