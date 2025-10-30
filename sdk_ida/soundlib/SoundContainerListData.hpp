#pragma once
#include ".\SoundContainableUserData.hpp"
class soundlib::SoundContainableUserData__;
#pragma pack(push, 1)
class soundlib::SoundContainerListData : public soundlib::SoundContainableUserData {
public:
    soundlib::SoundContainableUserData__* _BaseUserDataList; // 0x20
    soundlib::SoundContainableUserData__* _UserDataList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
