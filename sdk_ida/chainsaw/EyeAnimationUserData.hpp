#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::EyeAnimationUserData::Info_;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::EyeAnimationUserData : public chainsaw::AppUserdataBase {
public:
    class Info : public via::clr::ManagedObject {
    public:
        System::String* _KeyName; // 0x10
        uint32_t KeyHash; // 0x18
        float PlayTime; // 0x1c
        via::AnimationCurve* EyeR_AngleX; // 0x20
        via::AnimationCurve* EyeR_AngleY; // 0x28
        via::AnimationCurve* EyeL_AngleX; // 0x30
        via::AnimationCurve* EyeL_AngleY; // 0x38
    }; // Size: 0x40

    class Info__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::EyeAnimationUserData::Info_* InfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
