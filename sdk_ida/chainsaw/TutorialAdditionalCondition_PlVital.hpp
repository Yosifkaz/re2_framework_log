#pragma once
#include ".\TutorialAdditionalConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::TutorialAdditionalCondition_PlVital : public chainsaw::TutorialAdditionalConditionBase {
public:
    int32_t _Target; // 0x10
    bool _IsCheckRatio; // 0x14
    char pad_15[0x3];
    int32_t _Vital; // 0x18
    float _Ratio; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
