#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::StageAABBSettings : public chainsaw::AppUserdataBase {
public:
    via::vec3 _StageMax; // 0x20
    char pad_3c[0x10];
}; // Size: 0x4c
#pragma pack(pop)
