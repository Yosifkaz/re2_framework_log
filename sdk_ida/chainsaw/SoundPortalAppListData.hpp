#pragma once
#include "..\soundlib\SoundPortalListData.hpp"
class chainsaw::SoundPortalApp__;
#pragma pack(push, 1)
class chainsaw::SoundPortalAppListData : public soundlib::SoundPortalListData {
public:
    chainsaw::SoundPortalApp__* _PortalAppList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
