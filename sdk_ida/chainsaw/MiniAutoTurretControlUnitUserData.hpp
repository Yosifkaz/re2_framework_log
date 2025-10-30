#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::MiniAutoTurretControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    System::String* _YawingJointName; // 0x20
    System::String* _PitchingJointName; // 0x28
    System::String* _SensorJointName; // 0x30
    char pad_38[0x8];
    via::vec3 _SensorOffset; // 0x40
    char pad_5c[0x4];
    via::vec3 _MuzzleOffset; // 0x60
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
