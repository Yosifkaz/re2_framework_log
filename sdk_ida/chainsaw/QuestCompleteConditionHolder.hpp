#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::QuestCompleteConditionElementSetting_;
#pragma pack(push, 1)
class chainsaw::QuestCompleteConditionHolder : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::List_1_chainsaw::QuestCompleteConditionElementSetting_* _CompleteElements; // 0x10
    int32_t _logic; // 0x18
    int32_t _ConditionType; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
