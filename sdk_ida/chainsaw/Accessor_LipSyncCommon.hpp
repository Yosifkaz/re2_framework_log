#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::userdata::UserVariablesHub;
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_LipSyncCommon : public via::clr::ManagedObject {
public:
    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        via::userdata::UserVariablesHub* hub; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass34_1 {
    public:
        char pad_0[0x10];
        int32_t i; // 0x10
    }; // Size: 0x14

    via::userdata::UserVariablesHub* _Hub_k__BackingField; // 0x10
    via::userdata::Variable* _PhonemeCurrentIndex; // 0x18
    via::userdata::Variable* _PhonemeTransitRate; // 0x20
    via::userdata::Variable* _PhonemePreviousIndex; // 0x28
    via::userdata::Variable* _VoiceVolume; // 0x30
    via::userdata::Variable* _Emotion_Damage; // 0x38
    via::userdata::Variable* _Emotion_Angry; // 0x40
    via::userdata::Variable* _VoiceTypeNo; // 0x48
}; // Size: 0x50
#pragma pack(pop)
