#pragma once
#include "..\..\SimpleControlAnimator_1\Phase_via\gui\Panel_.hpp"
class via::gui::Panel;
class System::Object;
class System::String;
class System::Action_1_chainsaw::GuiAnimationRequestResult_;
#pragma pack(push, 1)
class chainsaw::gui::SimpleControlAnimator_1_via::gui::Panel_ {
public:
    char pad_0[0x10];
    via::gui::Panel* _Control_k__BackingField; // 0x10
    chainsaw::gui::SimpleControlAnimator_1::Phase_via::gui::Panel_ __Phase_k__BackingField; // 0x18
    char pad_2c[0x4];
    int32_t __CurrOpenCloseType_k__BackingField; // 0x30
    char pad_34[0x4];
    System::Object* _EventLockObject; // 0x38
    float __WaitTime_k__BackingField; // 0x40
    bool __IsFrameInterpolation_k__BackingField; // 0x44
    bool __IsFrameInterpolationInv_k__BackingField; // 0x45
}; // Size: 0x46
#pragma pack(pop)
