#pragma once
#include ".\SoundObjectBase.hpp"
class via::audiorender::VibrationSourceResourceHolder;
#pragma pack(push, 1)
class soundlib::SoundVibrationDefineInfo : public soundlib::SoundObjectBase {
public:
    bool _Playing_k__BackingField; // 0x10
    bool _Ignore; // 0x11
    char pad_12[0x2];
    uint32_t _VibrationTrigger; // 0x14
    via::audiorender::VibrationSourceResourceHolder* _VibAudioSource; // 0x18
    float _Volume; // 0x20
    uint32_t _SendPadMask; // 0x24
    float _MotorPower0; // 0x28
    float _MotorPower1; // 0x2c
    float _DurationMsecHD; // 0x30
    float _DurationMsec; // 0x34
}; // Size: 0x38
#pragma pack(pop)
