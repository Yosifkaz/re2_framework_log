#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::NavigationPortalInfo : public via::clr::ManagedObject {
public:
    bool Enabled; // 0x10
    char pad_11[0xf];
    via::vec3 Position; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
