#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::CameraShakeParam : public via::clr::ManagedObject {
public:
    class LifeParam : public via::clr::ManagedObject {
    public:
        bool _IsLoopEnded_k__BackingField; // 0x10
        bool _IsLoop; // 0x11
        char pad_12[0x2];
        float _LifeTime; // 0x14
        bool _UseLifeAttenuation; // 0x18
        bool _HasCurveData; // 0x19
        char pad_1a[0x6];
        via::AnimationCurve* _LifeCurve; // 0x20
    }; // Size: 0x28

    class MoveParam : public via::clr::ManagedObject {
    public:
        via::Range _Period; // 0x10
        via::Range _TranslationZRange; // 0x28
        via::Range _RotationZRange; // 0x40
        float _AngleAttenuationConeOffset; // 0x58
        float _AngleAttenuationSpread; // 0x5c
    }; // Size: 0x60

    class CalculationType__ {
    }; // Size: 0x0

    class CalculationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x10
    char pad_14[0x4];
    chainsaw::CameraShakeParam::LifeParam* _Life; // 0x18
    chainsaw::CameraShakeParam::MoveParam* _Move; // 0x20
}; // Size: 0x28
#pragma pack(pop)
