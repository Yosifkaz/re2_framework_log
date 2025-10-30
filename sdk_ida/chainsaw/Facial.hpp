#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\app\facial\Facial.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PhonemeSequencePlayer;
class via::AnimationCurve;
class chainsaw::CharacterBodyUpdater;
class chainsaw::SoundCharacterContainer;
class via::GameObject;
class chainsaw::PhonemeSequenceTableUserData;
#pragma pack(push, 1)
class chainsaw::Facial : public app::facial::Facial {
public:
    class UpkeepFaceCategory__ {
    }; // Size: 0x0

    class UpkeepFaceCategory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _LookAtTargetOffsetPosition_k__BackingField; // 0x70
    char pad_8c[0x14];
    System::Nullable_1_via::vec3_ _LookAtPosition_k__BackingField; // 0xa0
    float _BlinkTimer_k__BackingField; // 0xdc
    float _BlinkIntervalTimer_k__BackingField; // 0xe0
    float _AngryRate_k__BackingField; // 0xe4
    float _DamageRate_k__BackingField; // 0xe8
    System::Nullable_1_System::Single_ _RequestAngryRate_k__BackingField; // 0xec
    char pad_104[0x4];
    chainsaw::SoundCharacterContainer* _SoundCharacterContainer_k__BackingField; // 0x108
    via::GameObject* _LookAtTarget; // 0x110
    via::AnimationCurve* _VolumeBlendRateCurve; // 0x118
    float _BlinkTime; // 0x120
    bool _AutoBlink; // 0x124
    char pad_125[0x3];
    via::Range _BlinkIntervalRange; // 0x128
}; // Size: 0x140
#pragma pack(pop)
