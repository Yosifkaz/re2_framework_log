#pragma once
#include "..\soundlib\SoundRoomListData.hpp"
class chainsaw::SoundRoomApp__;
#pragma pack(push, 1)
class chainsaw::SoundRoomAppListData : public soundlib::SoundRoomListData {
public:
    chainsaw::SoundRoomApp__* _RoomAppList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
