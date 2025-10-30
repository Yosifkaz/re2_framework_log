#pragma once
#include "..\via\vec3.hpp"
#include ".\NavigationAttributeInfo.hpp"
#pragma pack(push, 1)
class chainsaw::NavigationAttributeNode : public chainsaw::NavigationAttributeInfo {
public:
    uint32_t StrategyAttribute; // 0x1c
    via::vec3 Point; // 0x20
    char pad_3c[0x4];
    via::vec3 PortalPoint1; // 0x40
    char pad_5c[0x4];
    via::vec3 Normal; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
