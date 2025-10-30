#pragma once
#include "..\via\Size.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::posteffect::CustomFilterController_AO;
class via::render::MaterialParam;
class via::render::RenderTargetModifier;
class chainsaw::SpecialEyeFilterSettingUserdata;
class chainsaw::SpecialEyeFilterGuiBehavior;
class System::Collections::Generic::List_1_chainsaw::GmHookShot_;
class System::Collections::Generic::List_1_chainsaw::AppBehaviorBase_;
#pragma pack(push, 1)
class chainsaw::SpecialEyeFilterController : public chainsaw::AppBehaviorBase {
public:
    via::Size RTTResolution; // 0x50
    via::render::MaterialParam* _HorizontalBlurWidthParam; // 0x68
    via::render::MaterialParam* _VerticalBlurWidthParam; // 0x70
    chainsaw::posteffect::CustomFilterController_AO* _CustomFilterController; // 0x78
    float _HorizontalBlurAnimationTime; // 0x80
    bool _Introduction; // 0x84
    char pad_85[0x3];
    float _ScanTimeRate; // 0x88
    bool _GuiWasBusyAtPrevFrame; // 0x8c
    char pad_8d[0x3];
    chainsaw::SpecialEyeFilterGuiBehavior* _GuiBehavior; // 0x90
    System::Collections::Generic::List_1_chainsaw::GmHookShot_* _ActiveHookShotList; // 0x98
    System::Collections::Generic::List_1_chainsaw::AppBehaviorBase_* _ActiveTrackingCauserList; // 0xa0
    int32_t _LatestActivationCount; // 0xa8
    bool _LatestTrackingModeEnabled; // 0xac
    char pad_ad[0x3];
}; // Size: 0xb0
#pragma pack(pop)
