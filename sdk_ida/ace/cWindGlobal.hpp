#pragma once
#include "..\via\vec3.hpp"
#include "..\via\vec2.hpp"
#include ".\cWind.hpp"
#pragma pack(push, 1)
class ace::cWindGlobal : public ace::cWind {
public:
    via::vec2 Angle0; // 0x50
    char pad_68[0x8];
    via::vec2 _AngleAim; // 0x70
    char pad_88[0x8];
    via::vec3 _Direction; // 0x90
}; // Size: 0xac
#pragma pack(pop)
