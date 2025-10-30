#pragma once
#include "..\..\RangeI.hpp"
#include "..\..\Range.hpp"
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::Camera;
class System::Collections::Generic::List_1_via::effect::script::EffectShakeCamera::Shake_;
#pragma pack(push, 1)
class via::effect::script::EffectShakeCamera : public via::behavior::EffectEvent {
public:
    class Shake : public via::clr::ManagedObject {
    public:
        via::RangeI PeriodRange; // 0x10
        via::effect::script::EffectShakeCamera::ShakeCalculatior* TranslationY; // 0x28
        via::effect::script::EffectShakeCamera::ShakeCalculatior* TranslationZ; // 0x30
        via::effect::script::EffectShakeCamera::ShakeCalculatior* RotationX; // 0x38
        via::effect::script::EffectShakeCamera::ShakeCalculatior* RotationY; // 0x40
        via::effect::script::EffectShakeCamera::ShakeCalculatior* RotationZ; // 0x48
    }; // Size: 0x50

    class Shake__ {
    }; // Size: 0x0

    class ShakeCalculatior : public via::clr::ManagedObject {
    public:
        float Value; // 0x10
        via::Range ShakeRange; // 0x14
    }; // Size: 0x2c

    via::Range TranslationYRange; // 0x100
    via::Range RotationYRange; // 0x118
    float DistanceAttenuationEnd; // 0x130
    bool UseAngleAttenuation; // 0x134
    char pad_135[0x3];
    float AngleAttenuationConeOffset; // 0x138
    float AngleAttenuationSpread; // 0x13c
    System::Collections::Generic::List_1_via::effect::script::EffectShakeCamera::Shake_* ShakeList; // 0x140
    bool IsValid; // 0x148
    char pad_149[0x7];
    via::Camera* Camera; // 0x150
    bool EffectShakeCameraOff; // 0x158
    char pad_159[0x3];
    float DistanceScaleRate; // 0x15c
}; // Size: 0x160
#pragma pack(pop)
