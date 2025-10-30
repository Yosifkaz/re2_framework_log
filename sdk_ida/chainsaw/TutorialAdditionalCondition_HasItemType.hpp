#pragma once
#include ".\TutorialAdditionalConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::TutorialAdditionalCondition_HasItemType : public chainsaw::TutorialAdditionalConditionBase {
public:
    int32_t _Target; // 0x10
    int32_t _ItemType; // 0x14
    bool _IsHealOnly; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
