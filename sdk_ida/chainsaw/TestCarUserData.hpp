#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_System::Single_;
class chainsaw::TestCarEnginePerformanceUserData;
#pragma pack(push, 1)
class chainsaw::TestCarUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::TestCarEnginePerformanceUserData* EnginePerformanceUserData; // 0x20
    float AccelValueMax; // 0x28
    float EngineMomentOfInertiaMax; // 0x2c
    float EngineBrakeResistanceValueMax; // 0x30
    int32_t TransmissionNo; // 0x34
    float CarWeight; // 0x38
    float FrontToRearRatioOfFront; // 0x3c
    int32_t CarDriveSystem; // 0x40
    float CarFullLength; // 0x44
    float CarFullWidth; // 0x48
    float CarOverallHeight; // 0x4c
    float CarCenterOfGravityHeight; // 0x50
    float CarWheelBase; // 0x54
    float TreadWidth; // 0x58
    float TireDiameter; // 0x5c
    float TireForceKS; // 0x60
    float TireForceKTheta; // 0x64
    float ConstantDrag; // 0x68
    float TireWeight; // 0x6c
    float TireSlipAngleWaitFrame; // 0x70
    char pad_74[0x4];
    System::Collections::Generic::List_1_System::Single_* GearRatioList; // 0x78
    float GearRatioFinal; // 0x80
    float ClutchFriction; // 0x84
    float SteeringLimitAngle; // 0x88
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
