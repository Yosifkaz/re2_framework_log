#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::BodyTiltUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class TiltInfo : public chainsaw::AppObjectBase {
    public:
        float _MaxTiltAngle; // 0x10
        float _TiltLerpMagnification; // 0x14
        float _InterpolateTime; // 0x18
        char pad_1c[0x4];
        chainsaw::BodyTiltUnitUserData::TiltJointInfo__* _TiltJointInfo; // 0x20
        float _CrouchTiltAngleScale; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class TiltJointInfo : public chainsaw::AppObjectBase {
    public:
        System::String* TiltJointName; // 0x10
        float TiltAngleRate; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TiltJointInfo__ {
    }; // Size: 0x0

    chainsaw::BodyTiltUnitUserData::TiltInfo* _GroundTiltJointInfo; // 0x20
    chainsaw::BodyTiltUnitUserData::TiltInfo* _InWaterTiltJointInfo; // 0x28
    float _StateChangeAngleLerpTime; // 0x30
    char pad_34[0x4];
    uint64_t _TiltEnableState; // 0x38
    uint64_t _TiltRestrictionState; // 0x40
}; // Size: 0x48
#pragma pack(pop)
