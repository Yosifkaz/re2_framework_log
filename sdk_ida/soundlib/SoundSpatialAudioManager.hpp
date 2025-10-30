#pragma once
#include ".\SoundSubManager.hpp"
class System::Action_1_System::UInt64_;
class System::Action_1_soundlib::SoundRoom_;
#pragma pack(push, 1)
class soundlib::SoundSpatialAudioManager : public soundlib::SoundSubManager {
public:
    char pad_11[0x7];
    System::Action_1_System::UInt64_* OnListenerRoomIdChanged; // 0x18
    System::Action_1_soundlib::SoundRoom_* OnListenerRoomChanged; // 0x20
}; // Size: 0x28
#pragma pack(pop)
