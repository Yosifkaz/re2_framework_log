#pragma once
#include ".\AppBehaviorBase.hpp"
class soundlib::SoundVibrationBehavior;
#pragma pack(push, 1)
class chainsaw::TimelineVibSequencialCaller : public chainsaw::AppBehaviorBase {
public:
    float VibSec; // 0x50
    float MinPower; // 0x54
    float SequencialValue; // 0x58
    char pad_5c[0x4];
    soundlib::SoundVibrationBehavior* _Vib; // 0x60
    float _Timer; // 0x68
    bool _Registered; // 0x6c
    bool _Disable_k__BackingField; // 0x6d
    char pad_6e[0x2];
}; // Size: 0x70
#pragma pack(pop)
