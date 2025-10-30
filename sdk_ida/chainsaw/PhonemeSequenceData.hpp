#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::PhonemeSequenceKeyframeData__;
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceData : public chainsaw::AppObjectBase {
public:
    uint32_t _SoundID; // 0x10
    int32_t _VoiceType; // 0x14
    chainsaw::PhonemeSequenceKeyframeData__* _KeyFrameList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
