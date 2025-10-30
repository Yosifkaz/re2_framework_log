#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::TargetSensor;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckGunFireChp0103A : public chainsaw::AppBehaviorBase {
public:
    float TimeFired; // 0x50
    int32_t CountFired; // 0x54
    int32_t SoundType; // 0x58
    char pad_5c[0x4];
    System::String* SetFlag; // 0x60
    bool _IsFire; // 0x68
    char pad_69[0x3];
    float _TimerIsIn; // 0x6c
    float _TimerFired; // 0x70
    int32_t _Rno0; // 0x74
    int32_t _CntFired; // 0x78
    char pad_7c[0x4];
    chainsaw::TargetSensor* _TargetSensor; // 0x80
}; // Size: 0x88
#pragma pack(pop)
