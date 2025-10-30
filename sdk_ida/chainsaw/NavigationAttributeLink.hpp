#pragma once
#include "..\via\vec3.hpp"
#include ".\NavigationAttributeInfo.hpp"
#pragma pack(push, 1)
class chainsaw::NavigationAttributeLink : public chainsaw::NavigationAttributeInfo {
public:
    char pad_1c[0x4];
    via::vec3 Point0; // 0x20
    char pad_3c[0x4];
    via::vec3 Direction; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
