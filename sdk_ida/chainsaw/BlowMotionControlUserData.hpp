#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BlowMotionEnableChecker;
#pragma pack(push, 1)
class chainsaw::BlowMotionControlUserData : public chainsaw::AppUserdataBase {
public:
    class BlowDecelerateMode__ {
    }; // Size: 0x0

    class BlowDecelerateMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _UseBurstMoveDamping; // 0x20
    char pad_21[0x7];
    chainsaw::BlowMotionEnableChecker* _BlowStartChecker; // 0x28
    chainsaw::BlowMotionEnableChecker* _BlowEndChecker; // 0x30
    float _ExtraDecelerateParam; // 0x38
    float _CheckTerrainLength; // 0x3c
    float _CheckTerrainSphereRadius; // 0x40
    float _CheckTerrainYOffset; // 0x44
    bool _UseWallHitDamp; // 0x48
    char pad_49[0x3];
    float _WallHitDampingRate; // 0x4c
    float _WallHitDampingRateMin; // 0x50
    float _WallHitDampingTime; // 0x54
    bool _UseWallHitAngleOverRide; // 0x58
    char pad_59[0x3];
    via::Range _WallHitAngleOverRideRange; // 0x5c
    bool _UseSlopeHitDamp; // 0x74
    char pad_75[0x3];
    float _SlopeHitDampingRate; // 0x78
    float _SlopeHitDampingTime; // 0x7c
    float _DecelerationSlopeDegreeThreshold; // 0x80
    float _SlopeCheckStartFrame; // 0x84
    bool _IsCorrectDirOnSlope; // 0x88
    char pad_89[0x3];
    float _CorrectSlopeAngleMax; // 0x8c
    bool _UseTwistByShotGun; // 0x90
    char pad_91[0x3];
    float _TwistSideDist; // 0x94
    bool _EnableTwistOnlyFromFatalKick; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)
