#pragma once
#include ".\SoundContainerExtensionDataBase.hpp"
class soundlib::SoundPortal__;
#pragma pack(push, 1)
class soundlib::SoundPortalListData : public soundlib::SoundContainerExtensionDataBase {
public:
    soundlib::SoundPortal__* _PortalList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
