#pragma once
#include "..\via\vec3.hpp"
#include ".\cWind.hpp"
#pragma pack(push, 1)
class ace::cWindLocal : public ace::cWind {
public:
    via::vec3 Position; // 0x50
    bool IsInhale; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)
