#pragma once
#include ".\AppObjectBase.hpp"
#include ".\FacialControllerBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundCharacterContainer;
class via::userdata::VariableSingleHandle;
class chainsaw::NameHash;
class via::userdata::VariableUintHandle;
class System::UInt32__;
class via::AnimationCurve;
class via::motion::Motion;
class via::userdata::VariableSingleHandle__;
#pragma pack(push, 1)
class chainsaw::Chc000ExperimentalFacialController : public chainsaw::FacialControllerBase {
public:
    class PhonemeUnit : public chainsaw::AppObjectBase {
    public:
        float _BlendRate_k__BackingField; // 0x10
        bool _IsEnable_k__BackingField; // 0x14
        char pad_15[0x3];
        float EnableTime; // 0x18
        float DisableTime; // 0x1c
        float DampingRate; // 0x20
        float Time; // 0x24
        float StopTime; // 0x28
        float MaxRate; // 0x2c
    }; // Size: 0x30

    class PhonemeUnit__ {
    }; // Size: 0x0

    class FacialDeformJointDefine__ {
    }; // Size: 0x0

    class FacialDeformJointDefine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::NameHash* _PhonemeCurrentIndexVariableName; // 0x68
    chainsaw::NameHash* _PhonemePreviousIndexVariableName; // 0x70
    chainsaw::NameHash* _PhonemeTransitRateVariableName; // 0x78
    chainsaw::NameHash* _VoiceVolumeVariableName; // 0x80
    chainsaw::NameHash* _EmotionAngryVariableName; // 0x88
    chainsaw::NameHash* _EmotionDamageVariableName; // 0x90
    chainsaw::NameHash* _VoiceTypeNoVariableName; // 0x98
    chainsaw::NameHash* _None_BlendRate; // 0xa0
    chainsaw::NameHash* _A_BlendRate; // 0xa8
    chainsaw::NameHash* _I_BlendRate; // 0xb0
    chainsaw::NameHash* _U_BlendRate; // 0xb8
    chainsaw::NameHash* _E_BlendRate; // 0xc0
    chainsaw::NameHash* _O_BlendRate; // 0xc8
    float _SwitchTime; // 0xd0
    char pad_d4[0x4];
    via::AnimationCurve* _VolumeConversionTable; // 0xd8
    via::motion::Motion* _RefMotion; // 0xe0
    chainsaw::SoundCharacterContainer* _RefSoundContainer; // 0xe8
    float _TimeCount; // 0xf0
    int32_t _CurrentVoiceType; // 0xf4
    System::UInt32__* FacialDeformJointHashArray; // 0xf8
    via::userdata::VariableSingleHandle* _HandlePhonemeCurrentIndex; // 0x100
    via::userdata::VariableSingleHandle* _HandlePhonemePreviousIndex; // 0x108
    via::userdata::VariableSingleHandle* _HandlePhonemeTransitRate; // 0x110
    via::userdata::VariableSingleHandle* _HandleVoiceVolume; // 0x118
    via::userdata::VariableSingleHandle* _HandleEmotionAngry; // 0x120
    via::userdata::VariableSingleHandle* _HandleEmotionDamage; // 0x128
    via::userdata::VariableUintHandle* _HandleVoiceTypeNo; // 0x130
    via::userdata::VariableSingleHandle* _Handle_NoneBlendRate; // 0x138
    via::userdata::VariableSingleHandle* _Handle_A_BlendRate; // 0x140
    via::userdata::VariableSingleHandle* _Handle_I_BlendRate; // 0x148
    via::userdata::VariableSingleHandle* _Handle_U_BlendRate; // 0x150
    via::userdata::VariableSingleHandle* _Handle_E_BlendRate; // 0x158
    via::userdata::VariableSingleHandle* _Handle_O_BlendRate; // 0x160
    chainsaw::Chc000ExperimentalFacialController::PhonemeUnit__* PhonemeUnitArray; // 0x168
    via::userdata::VariableSingleHandle__* HandleArray; // 0x170
    float _PrevVolume; // 0x178
    char pad_17c[0x4];
}; // Size: 0x180
#pragma pack(pop)
