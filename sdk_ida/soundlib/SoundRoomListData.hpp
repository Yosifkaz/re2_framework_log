#pragma once
#include ".\SoundContainerExtensionDataBase.hpp"
class soundlib::SoundRoom__;
#pragma pack(push, 1)
class soundlib::SoundRoomListData : public soundlib::SoundContainerExtensionDataBase {
public:
    soundlib::SoundRoom__* _RoomList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
