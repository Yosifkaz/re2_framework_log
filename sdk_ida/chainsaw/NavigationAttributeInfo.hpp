#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::NavigationAttributeInfo : public via::clr::ManagedObject {
public:
    bool Enable; // 0x10
    char pad_11[0x3];
    uint32_t Attribute0; // 0x14
    uint32_t Attribute1; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
