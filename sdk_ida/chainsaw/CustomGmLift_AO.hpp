#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::CustomGmLift_AO : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmElevator* _Elevator; // 0x50
}; // Size: 0x58
#pragma pack(pop)
