#pragma once
#include "..\via\Range.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::HelicopterSearchlightControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    System::String* _YawJointName; // 0x20
    uint32_t _YawJointHash; // 0x28
    char pad_2c[0x4];
    System::String* _PitchJointName; // 0x30
    uint32_t _PitchJointHash; // 0x38
    char pad_3c[0x4];
    System::String* _MuzzleJointName; // 0x40
    uint32_t _MuzzleJointHash; // 0x48
    via::Range _YawRange; // 0x4c
    float _DefaultPitch; // 0x64
    char pad_68[0x4];
}; // Size: 0x6c
#pragma pack(pop)
