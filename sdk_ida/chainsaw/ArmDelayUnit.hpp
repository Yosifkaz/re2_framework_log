#pragma once
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::ArmDelayUnit : public chainsaw::AnimationControlUnit {
public:
    class DelayArmData : public chainsaw::AppObjectBase {
    public:
        via::Joint* ArmJoint; // 0x10
        float ZRotationOW; // 0x18
        float XRotationOW; // 0x1c
        bool RotationUpdate; // 0x20
        bool Setuped; // 0x21
        char pad_22[0x6];
        via::GameObject* Owner; // 0x28
        bool Enableinterpolate; // 0x30
        bool EnableXInterpolate; // 0x31
        char pad_32[0x2];
        float InterpolateZRate; // 0x34
        float InterpolateXRate; // 0x38
        float StartXRotationAngle; // 0x3c
        float StartZRotationAngle; // 0x40
        float PreZRotationOW; // 0x44
        float PreXRotationOW; // 0x48
        bool IsLeft; // 0x4c
        bool LimitationZRotation; // 0x4d
        char pad_4e[0x2];
    }; // Size: 0x50

    chainsaw::ArmDelayUnit::DelayArmData* LeftArmDelayData; // 0x50
    chainsaw::ArmDelayUnit::DelayArmData* RightArmDelayData; // 0x58
    chainsaw::PlayerBaseContext* PlayerContext; // 0x60
}; // Size: 0x68
#pragma pack(pop)
