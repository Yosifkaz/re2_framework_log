#pragma once
#include ".\SoundObjectBase.hpp"
class via::GameObject;
class soundlib::SoundContainer;
#pragma pack(push, 1)
class soundlib::SoundContainerExtensionBase : public soundlib::SoundObjectBase {
public:
    bool _Enabled; // 0x10
    char pad_11[0x7];
    via::GameObject* _GameObject; // 0x18
    soundlib::SoundContainer* _Container; // 0x20
}; // Size: 0x28
#pragma pack(pop)
