#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::InertiaMoveUserData : public chainsaw::AppUserdataBase {
public:
    class TiltJointInfo : public chainsaw::AppObjectBase {
    public:
        System::String* TiltJointName; // 0x10
        float TiltAngleRate; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TiltJointInfo__ {
    }; // Size: 0x0

    class TiltInfo : public chainsaw::AppObjectBase {
    public:
        float _MaxTiltAngle; // 0x10
        float _TiltLerpMagnification; // 0x14
        float _InterpolateTime; // 0x18
        char pad_1c[0x4];
        chainsaw::InertiaMoveUserData::TiltJointInfo__* _TiltJointInfo; // 0x20
    }; // Size: 0x28

    via::vec3 _Inertia_k__BackingField; // 0x20
    float _StabilityWeight; // 0x3c
    chainsaw::DampingParam* _StabilityDampingParam; // 0x40
    float _StabilizeTime; // 0x48
    bool _IsSuppression; // 0x4c
    char pad_4d[0x3];
    float _SupressionTime; // 0x50
    float _SupressionSpeed; // 0x54
    float _SupressionReinstateSpeed; // 0x58
    bool _IsUseZRotation; // 0x5c
    char pad_5d[0x3];
    float _ZRotationMax; // 0x60
    float _ZRotationRate; // 0x64
    float _ZRotationDamping; // 0x68
    float _ZInterpolateTime; // 0x6c
    bool _IsUseXRotation; // 0x70
    char pad_71[0x3];
    float _XRotationMax; // 0x74
    float _XRotationRate; // 0x78
    float _XRotationDamping; // 0x7c
    float _XInterpolateTime; // 0x80
    bool _IsUseBodyRotationLerp; // 0x84
    char pad_85[0x3];
    float _BodyRotationLerpRate; // 0x88
    float _BodyRotationLimit; // 0x8c
    bool _BodyRotationReverse; // 0x90
    bool _IsUseArmDelay; // 0x91
    char pad_92[0x2];
    float _UpperArmLAngleX; // 0x94
    float _UpperArmLAngleZ; // 0x98
    float _UpperArmRAngleX; // 0x9c
    float _UpperArmRAngleZ; // 0xa0
    float _DelayArmLerpTime; // 0xa4
    float _DelayLerpMagnification; // 0xa8
    bool _IsUseThighRotation; // 0xac
    char pad_ad[0x3];
    float _ThighAngle; // 0xb0
    float _ThighReverseAngle; // 0xb4
    bool _IsUseStickTilt; // 0xb8
    char pad_b9[0x7];
    chainsaw::InertiaMoveUserData::TiltInfo* _TiltJointInfo; // 0xc0
    chainsaw::InertiaMoveUserData::TiltInfo* _InWaterTiltJointInfo; // 0xc8
    float _StateChangeAngleLerpTime; // 0xd0
    char pad_d4[0xc];
}; // Size: 0xe0
#pragma pack(pop)
