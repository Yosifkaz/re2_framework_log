#pragma once
#include "..\vec3.hpp"
#include "..\vec2.hpp"
#pragma pack(push, 1)
class via::gui::FreePolygonVertex {
public:
    char pad_0[0x10];
    via::vec3 pos; // 0x10
    char pad_2c[0x4];
    via::vec2 uv1; // 0x30
}; // Size: 0x48
#pragma pack(pop)
