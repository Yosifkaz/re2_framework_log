#pragma once
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::SpecialEyeFilterSettingUserdata : public chainsaw::AppUserdataBase {
public:
    via::AnimationCurve* _HorizontalBlurAnimationIntro; // 0x20
    via::AnimationCurve* _HorizontalBlurAnimationLoop; // 0x28
    float _ScanTime; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
