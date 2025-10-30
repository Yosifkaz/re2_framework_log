#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::PhonemeSequenceData;
#pragma pack(push, 1)
class chainsaw::PhonemeSequencePlayer : public chainsaw::AppObjectBase {
public:
    int32_t _CurrentPhoneme_k__BackingField; // 0x10
    float _CurrentKeyFrameTime_k__BackingField; // 0x14
    int32_t _VoiceType_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::PhonemeSequenceData* _Sequence; // 0x20
    float _CurrentTime; // 0x28
    float TotalTime; // 0x2c
    float _SwitchTime; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
