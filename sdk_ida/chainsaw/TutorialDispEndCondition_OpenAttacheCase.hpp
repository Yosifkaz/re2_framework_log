#pragma once
#include ".\TutorialDispEndConditionBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::TutorialDispEndCondition_OpenAttacheCase : public chainsaw::TutorialDispEndConditionBase {
public:
    int32_t _Target; // 0x10
    char pad_14[0x4];
    chainsaw::PlayerBaseContext* _TargetContext; // 0x18
}; // Size: 0x20
#pragma pack(pop)
