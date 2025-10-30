#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0z0BehaviorTreeAction_AimBlend;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_AimBlend : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        via::vec3 toTargetVec; // 0x10
        char pad_2c[0x4];
        via::vec3 targetPos; // 0x30
        char pad_4c[0x4];
        chainsaw::Ch1c0z0BehaviorTreeAction_AimBlend* __4__this; // 0x50
        char pad_58[0x4];
    }; // Size: 0x5c

    class AimSwitch__ {
    }; // Size: 0x0

    class AimSwitch : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_28[0x8];
    via::vec3 _TargetOffset; // 0x30
    float _RotationCorrectionSec; // 0x4c
    bool _PitchInterpolation; // 0x50
    char pad_51[0x3];
    float _PitchInterpolationSec; // 0x54
    chainsaw::Ch1c0BodyUpdaterCommon* ch1c0Body; // 0x58
    chainsaw::Ch1c0HeadUpdaterCommon* ch1c0Head; // 0x60
    bool enableRotationSupport; // 0x68
    char pad_69[0x3];
    float rotationSpeed; // 0x6c
    float rotationRemain; // 0x70
    bool pitchInterpolation; // 0x74
    char pad_75[0x3];
    float oldPitch; // 0x78
    float nextPitch; // 0x7c
    float pitchInterpolationTimer; // 0x80
    char pad_84[0xc];
}; // Size: 0x90
#pragma pack(pop)
