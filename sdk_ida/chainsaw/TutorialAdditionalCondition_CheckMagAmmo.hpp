#pragma once
#include ".\TutorialAdditionalConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::TutorialAdditionalCondition_CheckMagAmmo : public chainsaw::TutorialAdditionalConditionBase {
public:
    int32_t _Target; // 0x10
    int32_t _RemainingAmmoCount; // 0x14
}; // Size: 0x18
#pragma pack(pop)
