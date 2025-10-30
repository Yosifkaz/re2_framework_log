#pragma once
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::TestCarControllerUserData : public chainsaw::AppUserdataBase {
public:
    via::AnimationCurve* ClutchRateCurve; // 0x20
}; // Size: 0x28
#pragma pack(pop)
