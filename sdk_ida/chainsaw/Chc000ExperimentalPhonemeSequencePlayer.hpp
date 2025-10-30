#pragma once
#include "..\System\ValueTuple_2_chainsaw\PhonemeMnemonic_System\Single_.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::PhonemeMnemonic_;
class chainsaw::PhonemeSequenceData;
#pragma pack(push, 1)
class chainsaw::Chc000ExperimentalPhonemeSequencePlayer : public chainsaw::AppObjectBase {
public:
    int32_t _CurrentPhoneme_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::PhonemeMnemonic_* _CurrentPhonemeList_k__BackingField; // 0x18
    float _CurrentInterpolationTime_k__BackingField; // 0x20
    float _CurrentKeyFrameTime_k__BackingField; // 0x24
    int32_t _NextPhoneme_k__BackingField; // 0x28
    float _NextKeyFrameTime_k__BackingField; // 0x2c
    bool _FirstUpdateTiming_k__BackingField; // 0x30
    char pad_31[0x3];
    int32_t _VoiceType_k__BackingField; // 0x34
    chainsaw::PhonemeSequenceData* _Sequence; // 0x38
    float _CurrentTime; // 0x40
    float TotalTime; // 0x44
    float PerFrameAdvanceTime; // 0x48
    float PerFrameAdvanceTimeCount; // 0x4c
    System::ValueTuple_2_chainsaw::PhonemeMnemonic_System::Single_ GrowlData; // 0x50
}; // Size: 0x68
#pragma pack(pop)
