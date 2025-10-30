#pragma once
#include ".\TutorialDispEndConditionBase.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::GmBoat;
#pragma pack(push, 1)
class chainsaw::TutorialDispEndCondition_ThrowHarpoon : public chainsaw::TutorialDispEndConditionBase {
public:
    int32_t _Target; // 0x10
    char pad_14[0x4];
    chainsaw::PlayerBaseContext* _TargetContext; // 0x18
    chainsaw::GmBoat* _GmBoat; // 0x20
}; // Size: 0x28
#pragma pack(pop)
