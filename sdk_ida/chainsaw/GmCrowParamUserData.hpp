#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmCrowParamUserData : public chainsaw::AppUserdataBase {
public:
    via::Range _AngleDegRange; // 0x20
}; // Size: 0x38
#pragma pack(pop)
