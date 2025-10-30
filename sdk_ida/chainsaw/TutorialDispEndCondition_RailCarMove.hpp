#pragma once
#include ".\TutorialDispEndConditionBase.hpp"
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::TutorialDispEndCondition_RailCarMove : public chainsaw::TutorialDispEndConditionBase {
public:
    chainsaw::GmRailCar* _TargetRailCar; // 0x10
}; // Size: 0x18
#pragma pack(pop)
