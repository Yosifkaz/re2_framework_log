#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::DampingParam;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::TwirlerCameraSettings : public chainsaw::AppUserdataBase {
public:
    class TwirlSpeedParam : public via::clr::ManagedObject {
    public:
        float Speed; // 0x10
        via::Range AimSpeedRate; // 0x14
        char pad_2c[0x4];
        chainsaw::DampingParam* SpeedUpDampingPitch; // 0x30
        chainsaw::DampingParam* SpeedDownDampingPitch; // 0x38
    }; // Size: 0x40

    via::AnimationCurve* InputCurve; // 0x20
    via::AnimationCurve* InputPitchLimitCurve; // 0x28
    float _GyroSpeedRate; // 0x30
    float _GyroDiffSpeedRate; // 0x34
    float _GyroMinInput; // 0x38
    via::Range _Pitch; // 0x3c
}; // Size: 0x54
#pragma pack(pop)
