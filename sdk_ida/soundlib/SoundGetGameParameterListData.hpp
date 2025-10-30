#pragma once
#include ".\SoundContainerExtensionDataBase.hpp"
class soundlib::SoundGetGameParameter__;
#pragma pack(push, 1)
class soundlib::SoundGetGameParameterListData : public soundlib::SoundContainerExtensionDataBase {
public:
    soundlib::SoundGetGameParameter__* _GetGameParameterList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
