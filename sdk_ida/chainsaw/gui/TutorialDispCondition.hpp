#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::GameOccurrenceEventCondition__;
class chainsaw::TutorialAdditionalConditionBase__;
#pragma pack(push, 1)
class chainsaw::gui::TutorialDispCondition : public chainsaw::AppObjectBase {
public:
    int32_t _SettingType; // 0x10
    char pad_14[0x4];
    chainsaw::GameOccurrenceEventCondition__* _Conditions; // 0x18
    chainsaw::TutorialAdditionalConditionBase__* _AdditionalConditions; // 0x20
}; // Size: 0x28
#pragma pack(pop)
