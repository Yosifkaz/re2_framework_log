#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::TestCarController;
class chainsaw::TestCarUserData;
class System::Single__;
class via::Transform__;
#pragma pack(push, 1)
class chainsaw::TestCarSimulator : public chainsaw::AppBehaviorBase {
public:
    class STATE_NO__ {
    }; // Size: 0x0

    class SUB_STATE_NO__ {
    }; // Size: 0x0

    class TRANSMISSION_NO__ {
    }; // Size: 0x0

    class MY_CAR_TIRE_NO__ {
    }; // Size: 0x0

    class ROAD_SURFACE_NO__ {
    }; // Size: 0x0

    class ROAD_CONDITIONS_NO__ {
    }; // Size: 0x0

    class CAR_DRIVE_SYSTEM__ {
    }; // Size: 0x0

    class AT_CAR_GEAR_SYSTEM__ {
    }; // Size: 0x0

    class MT_CAR_GEAR_SYSTEM__ {
    }; // Size: 0x0

    class CLUTCH_STATE__ {
    }; // Size: 0x0

    class GameGear__ {
    }; // Size: 0x0

    class TRANSMISSION_NO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CAR_DRIVE_SYSTEM : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class STATE_NO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SUB_STATE_NO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ROAD_SURFACE_NO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ROAD_CONDITIONS_NO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MT_CAR_GEAR_SYSTEM : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GameGear : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MY_CAR_TIRE_NO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AT_CAR_GEAR_SYSTEM : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CLUTCH_STATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::TestCarController* TestCarController; // 0x50
    float OneFrameSec; // 0x58
    char pad_5c[0x4];
    chainsaw::TestCarUserData* CarUserData; // 0x60
    int32_t CurrentStateNo; // 0x68
    int32_t CurrentSubStateNo; // 0x6c
    int32_t RoadSurfaceNo; // 0x70
    char pad_74[0x4];
    System::Single__* RoadSurfaceFrictions; // 0x78
    int32_t RCRoadConditionNo; // 0x80
    char pad_84[0x4];
    System::Single__* RollingCoefficients; // 0x88
    float InputAccelValue; // 0x90
    char pad_94[0xc];
    via::vec3 CarSpeedRate; // 0xa0
    float CurrentEngineRollingCountMax; // 0xbc
    float CurrentEngineTorque; // 0xc0
    float CurrentEngineHorsePowerWatt; // 0xc4
    float CurrentEngineHorsePowerKWatt; // 0xc8
    float CurrentEngineHorsePower; // 0xcc
    float CurrentEngineRollingSpeed; // 0xd0
    float AccelValue; // 0xd4
    float CurrentEngineBrakeResistanceValue; // 0xd8
    float CurrentWheelTorque; // 0xdc
    float CurrentMainTorque; // 0xe0
    float TotalResistanceTorque; // 0xe4
    float RollingResistanceTorque; // 0xe8
    float AirResistanceTorque; // 0xec
    float AirDensity; // 0xf0
    float BrakeTorque; // 0xf4
    float BrakePower; // 0xf8
    float CarCentrifugalForce; // 0xfc
    float GroundingWeightN; // 0x100
    float StandWeightN; // 0x104
    float AccelFrontTiresWeightN; // 0x108
    float AccelRearTiresWeightN; // 0x10c
    float CentrifugalForceLeftTiresWeightN; // 0x110
    float CentrifugalForceRightTiresWeightN; // 0x114
    float CarHourlyVelocity; // 0x118
    float TireSpeedRatioA; // 0x11c
    float TireSpeedRatioB; // 0x120
    float TireVelocity; // 0x124
    float FrontTireVelocity; // 0x128
    float RearTireVelocityX; // 0x12c
    float RearTireVelocityZ; // 0x130
    float FrontTireVelocityX; // 0x134
    float FrontTireVelocityZ; // 0x138
    float RearTireAccelerationZ; // 0x13c
    float FrontTireAccelerationX; // 0x140
    float FrontTireSlipAngle; // 0x144
    float RearTireSlipAngle; // 0x148
    float FrontTireForceX; // 0x14c
    float FrontTireForceZ; // 0x150
    float RearTireForceX; // 0x154
    float RearTireForceZ; // 0x158
    float TirePositionLz; // 0x15c
    float TirePositionLx; // 0x160
    float SteeringAngle; // 0x164
    float CurrentClutchRatio; // 0x168
    char pad_16c[0x4];
    via::Transform__* SteeringTiresTransform; // 0x170
    via::Transform__* TiresTransform; // 0x178
    float TireEpsilon; // 0x180
    float RearTireRollingAccelSpeed; // 0x184
    float FrontTireRollingSpeed; // 0x188
    float RearTireRollingSpeed; // 0x18c
    float TireMomentOfInertia; // 0x190
    float CarFrontProjectedArea; // 0x194
    float PropellerShaftRollingSpeed; // 0x198
    int32_t CurrentMTCarGearSytem; // 0x19c
    System::Single__* CurrentMissionGearRatioArray; // 0x1a0
    int32_t CurrentMissionGearCount; // 0x1a8
    float CurrentMissionRollingSpeed; // 0x1ac
    float TurningRadius; // 0x1b0
    float GravitySlipAngle; // 0x1b4
    float OldSteeringAngle; // 0x1b8
    char pad_1bc[0x4];
    System::Single__* TireSlipAngle; // 0x1c0
    System::Single__* TireSlipRatioAccel; // 0x1c8
    System::Single__* TireSlipRatioBrake; // 0x1d0
    System::Single__* TireForceFx; // 0x1d8
    System::Single__* TireForceFy; // 0x1e0
    System::Single__* BrushTireForceFx; // 0x1e8
    System::Single__* BrushTireForceFy; // 0x1f0
    char pad_1f8[0x8];
    via::vec3 TireForceAcceleration; // 0x200
    char pad_21c[0x4];
    float BaseFrontTireRollingSpeed; // 0x220
    float BaseRearTireRollingSpeed; // 0x224
    System::Single__* TireVelocityFx; // 0x228
    System::Single__* TireVelocityFy; // 0x230
    float CarBodyRadian; // 0x238
    float CarBodyYawrate; // 0x23c
    bool IsChangeGearDown; // 0x240
    bool IsChangeGearUp; // 0x241
    char pad_242[0x2];
    float BrakeRate; // 0x244
    char pad_248[0x8];
    via::vec3 CarGravityPos; // 0x250
    char pad_26c[0x4];
}; // Size: 0x270
#pragma pack(pop)
