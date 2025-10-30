#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d0z0::CastRayResult : public via::clr::ManagedObject {
public:
    via::vec3 CheckPosition; // 0x10
    char pad_2c[0x4];
    via::vec3 Normal; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
