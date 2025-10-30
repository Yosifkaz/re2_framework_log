#pragma once
#include "..\Color.hpp"
#include "..\Size.hpp"
#include "..\vec3.hpp"
#include "..\mat4.hpp"
#pragma pack(push, 1)
class via::gui::TextSpriteInfo {
public:
    char pad_0[0x10];
    via::vec3 Position; // 0x10
    via::Color ColorBottom; // 0x2c
    via::mat4 Transform; // 0x40
}; // Size: 0x90
#pragma pack(pop)
