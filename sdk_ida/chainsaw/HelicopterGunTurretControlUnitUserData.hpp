#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#include "..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::HelicopterGunTurretControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class Axis__ {
    }; // Size: 0x0

    class Axis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _YawJointName; // 0x20
    uint32_t _YawJointHash; // 0x28
    int32_t _YawAxis; // 0x2c
    System::String* _PitchJointName; // 0x30
    uint32_t _PitchJointHash; // 0x38
    char pad_3c[0x4];
    System::String* _MuzzleJointName; // 0x40
    uint32_t _MuzzleJointHash; // 0x48
    int32_t _MuzzleAxis; // 0x4c
    System::String* _GatlingJointName; // 0x50
    uint32_t _GatlingJointHash; // 0x58
    int32_t _GatlingAxis; // 0x5c
    float _GatlingRPM; // 0x60
    char pad_64[0x4];
    System::String* _EjectionJointName; // 0x68
    uint32_t _EjectionJointHash; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
