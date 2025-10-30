#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
class System::String;
#pragma pack(push, 1)
class chainsaw::PlayerLaserSightControllerUserData : public chainsaw::AppUserdataBase {
public:
    class WeaponSettings : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID; // 0x10
        char pad_14[0xc];
        via::vec3 _OffsetFromPLRoot; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class WeaponSettings__ {
    }; // Size: 0x0

    float _DistanceFromJointToGun; // 0x20
    char pad_24[0x4];
    via::AnimationCurve* _LengthRateCurve; // 0x28
    via::AnimationCurve* _YawAlphaCurve; // 0x30
    via::AnimationCurve* _PitchAlphaCurve; // 0x38
    via::AnimationCurve* _LightIntensityCurve; // 0x40
    float _TargetPointScale; // 0x48
    char pad_4c[0x4];
    via::AnimationCurve* _PointScaleCurve; // 0x50
    chainsaw::PlayerLaserSightControllerUserData::WeaponSettings__* _Settings; // 0x58
}; // Size: 0x60
#pragma pack(pop)
