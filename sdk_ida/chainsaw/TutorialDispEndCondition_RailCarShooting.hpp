#pragma once
#include ".\TutorialDispEndConditionBase.hpp"
class chainsaw::GmRailCar;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::TutorialDispEndCondition_RailCarShooting : public chainsaw::TutorialDispEndConditionBase {
public:
    int32_t _Target; // 0x10
    char pad_14[0x4];
    chainsaw::PlayerBaseContext* _TargetContext; // 0x18
    chainsaw::GmRailCar* _TargetRailCar; // 0x20
}; // Size: 0x28
#pragma pack(pop)
