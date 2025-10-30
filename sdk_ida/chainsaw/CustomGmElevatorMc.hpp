#pragma once
#include "..\via\AABB.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::CustomGmElevatorMc : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmElevator* _Elev; // 0x50
    char pad_58[0x8];
    via::AABB _Area; // 0x60
}; // Size: 0x9c
#pragma pack(pop)
