#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundGlobalContainer.hpp"
#include "..\soundlib\SoundObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SoundRoomApp;
class System::Collections::Generic::List_1_chainsaw::SoundRoomToneContainer::RoomToneInfo_;
class chainsaw::SoundListenerApp;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundRoomToneContainer::DisableInfo_;
class chainsaw::SoundSpatialAudioManagerApp;
#pragma pack(push, 1)
class chainsaw::SoundRoomToneContainer : public chainsaw::SoundGlobalContainer {
public:
    class RoomToneInfo : public soundlib::SoundObjectBase {
    public:
        chainsaw::SoundRoomApp* _Room_k__BackingField; // 0x10
        bool _DisableRoomTone_k__BackingField; // 0x18
        bool _UseWind_k__BackingField; // 0x19
        char pad_1a[0x2];
        float _WindDir; // 0x1c
        float _WindSpeed; // 0x20
        bool _DisableWind_k__BackingField; // 0x24
        bool _UseRain_k__BackingField; // 0x25
        bool _DisableRain_k__BackingField; // 0x26
        char pad_27[0x9];
        via::vec3 _Pos_k__BackingField; // 0x30
        uint32_t _WindRequestId_k__BackingField; // 0x4c
        uint32_t _RainEventId_k__BackingField; // 0x50
        uint32_t _RainRequestId_k__BackingField; // 0x54
        char pad_58[0x8];
    }; // Size: 0x60

    class RoomToneInfo__ {
    }; // Size: 0x0

    class DisableInfo : public via::clr::ManagedObject {
    public:
        uint32_t _RoomHash_k__BackingField; // 0x10
        bool _DisableRoomTone_k__BackingField; // 0x14
        bool _DisableWind_k__BackingField; // 0x15
        bool _DisableRain_k__BackingField; // 0x16
        char pad_17[0x1];
    }; // Size: 0x18

    class DisableInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        uint32_t roomHash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundRoomToneContainer::RoomToneInfo* roomTone; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass36_1 {
    public:
        char pad_0[0x10];
        chainsaw::SoundRoomApp* room; // 0x10
    }; // Size: 0x18

    uint32_t _RtpcOutdoor; // 0x150
    uint32_t _RtpcWindLpf; // 0x154
    uint32_t _RtpcRainGain; // 0x158
    uint32_t _RtpcRainLpf; // 0x15c
    int32_t _UpdatePhaseType_k__BackingField; // 0x160
    float _RainFall; // 0x164
    int32_t _RoomDepth; // 0x168
    int32_t _MaxRoomCnt; // 0x16c
    chainsaw::SoundListenerApp* _Listener; // 0x170
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x178
    bool _NeedToUpdateRoomTone; // 0x180
    char pad_181[0x7];
    chainsaw::SoundRoomApp* _CurrentListenerRoom; // 0x188
    System::Collections::Generic::List_1_chainsaw::SoundRoomToneContainer::RoomToneInfo_* _RoomToneInfoList; // 0x190
    System::Collections::Generic::List_1_chainsaw::SoundRoomToneContainer::RoomToneInfo_* _WindRoomToneInfoList; // 0x198
    int32_t _UpdateWindIdx; // 0x1a0
    char pad_1a4[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundRoomToneContainer::DisableInfo_* _DisableInfoDict; // 0x1a8
}; // Size: 0x1b0
#pragma pack(pop)
