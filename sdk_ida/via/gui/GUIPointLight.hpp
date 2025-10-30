#pragma once
#include ".\GUILight.hpp"
#pragma pack(push, 1)
class via::gui::GUIPointLight : public via::gui::GUILight {
    char pad_50[0x80];
}; // Size: 0xd0
#pragma pack(pop)
