#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::RailCarNearmissDamage : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmRailCar* Owner; // 0x50
}; // Size: 0x58
#pragma pack(pop)
