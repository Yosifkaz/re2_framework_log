#pragma once
#include "..\via\vec3.hpp"
#include "..\soundlib\SoundContainerExtensionBase.hpp"
class TriggerInfoParam;
class chainsaw::SoundSpatialAudioManagerApp;
class System::Collections::Generic::List_1_chainsaw::SoundRoomRandomToneParam_;
class TriggerInfo;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundRoomRandomToneParam_;
class chainsaw::SoundRoomRandomToneParam;
class chainsaw::SoundRoomRandomToneListBehavior;
#pragma pack(push, 1)
class chainsaw::SoundRoomRandomToneListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundRoomRandomToneParam::TriggerInfoParam* trgInfoParam; // 0x10
        chainsaw::SoundRoomRandomToneParam* param; // 0x18
        chainsaw::SoundRoomRandomTone::TriggerInfo* trgInfo; // 0x20
        uint64_t roomId; // 0x28
        chainsaw::SoundRoomRandomToneListBehavior* __4__this; // 0x30
    }; // Size: 0x38

    uint32_t _RtpcVolume; // 0x28
    uint32_t _RtpcPitch; // 0x2c
    uint32_t _RtpcLpf; // 0x30
    uint32_t _RtpcAuxSend; // 0x34
    System::Collections::Generic::List_1_chainsaw::SoundRoomRandomToneParam_* _RoomRandomToneParamList_k__BackingField; // 0x38
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundRoomRandomToneParam_* _ParamDict; // 0x40
    char pad_48[0x8];
    via::vec3 _LisPos; // 0x50
    char pad_6c[0x4];
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x70
    float _OffsetDistMin; // 0x78
    float _OffsetDistMax; // 0x7c
    float _OffsetYMin; // 0x80
    float _OffsetYMax; // 0x84
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
