#pragma once
#include ".\LightInterlocker.hpp"
class chainsaw::LookAwayCheck;
class chainsaw::DistanceCheck;
#pragma pack(push, 1)
class chainsaw::DistanceAndLookAwayLightController : public chainsaw::LightInterlocker {
public:
    chainsaw::LookAwayCheck* _LookAwayCheck; // 0x60
    chainsaw::DistanceCheck* _DistanceCheck; // 0x68
}; // Size: 0x70
#pragma pack(pop)
