#pragma once
#include "..\via\Behavior.hpp"
#pragma pack(push, 1)
class soundlib::SoundBehaviorBase : public via::Behavior {
    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)
