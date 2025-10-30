#pragma once
#include ".\FacialControllerBase.hpp"
class via::motion::Motion;
class chainsaw::DampingFloat;
class via::AnimationCurve;
class chainsaw::Accessor_LipSyncCommon;
class chainsaw::SoundCharacterContainer;
#pragma pack(push, 1)
class chainsaw::FacialController : public chainsaw::FacialControllerBase {
public:
    float _SwitchTime; // 0x68
    char pad_6c[0x4];
    via::AnimationCurve* _VolumeConversionTable; // 0x70
    chainsaw::DampingFloat* _DampingEmotion1_k__BackingField; // 0x78
    float _LowestEmotion1; // 0x80
    float _Emotion2; // 0x84
    float _RequestAngryRate_k__BackingField; // 0x88
    char pad_8c[0x4];
    via::motion::Motion* _RefMotion; // 0x90
    chainsaw::SoundCharacterContainer* _RefSoundContainer; // 0x98
    float _TimeCount; // 0xa0
    int32_t _CurrentVoiceType; // 0xa4
    float _PrevVolume; // 0xa8
    char pad_ac[0x4];
    chainsaw::Accessor_LipSyncCommon* _VariablesHub; // 0xb0
    bool _IsEndTrigger; // 0xb8
    bool _IsEvent; // 0xb9
    char pad_ba[0x6];
}; // Size: 0xc0
#pragma pack(pop)
