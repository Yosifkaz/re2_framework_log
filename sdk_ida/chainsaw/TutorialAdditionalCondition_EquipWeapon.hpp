#pragma once
#include ".\TutorialAdditionalConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::TutorialAdditionalCondition_EquipWeapon : public chainsaw::TutorialAdditionalConditionBase {
public:
    int32_t _Target; // 0x10
    bool _IsGrenade; // 0x14
    char pad_15[0x3];
}; // Size: 0x18
#pragma pack(pop)
