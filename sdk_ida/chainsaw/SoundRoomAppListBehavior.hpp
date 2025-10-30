#pragma once
#include "..\soundlib\SoundRoomListBehavior.hpp"
class System::Collections::Generic::List_1_chainsaw::SoundRoomApp_;
class chainsaw::SoundSpatialAudioManagerApp;
#pragma pack(push, 1)
class chainsaw::SoundRoomAppListBehavior : public soundlib::SoundRoomListBehavior {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::SoundRoomApp_* _RoomAppList_k__BackingField; // 0x38
    bool _SetRoom; // 0x40
    char pad_41[0x7];
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x48
    int32_t _CurrentUpdateIdx; // 0x50
    int32_t _SkipFrame; // 0x54
}; // Size: 0x58
#pragma pack(pop)
