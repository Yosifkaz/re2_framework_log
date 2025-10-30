#pragma once
#include ".\SoundContainerExtensionDataBase.hpp"
class soundlib::SoundSetState__;
#pragma pack(push, 1)
class soundlib::SoundSetStateListData : public soundlib::SoundContainerExtensionDataBase {
public:
    soundlib::SoundSetState__* _SetStateList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
