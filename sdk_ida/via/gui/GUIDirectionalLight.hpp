#pragma once
#include ".\GUILight.hpp"
#pragma pack(push, 1)
class via::gui::GUIDirectionalLight : public via::gui::GUILight {
    char pad_50[0x30];
}; // Size: 0x80
#pragma pack(pop)
