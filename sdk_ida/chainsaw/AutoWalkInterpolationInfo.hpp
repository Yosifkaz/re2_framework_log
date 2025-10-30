#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::AutoWalkInterpolationInfo : public via::clr::ManagedObject {
public:
    bool StartLeftFoot; // 0x10
    char pad_11[0xf];
    via::vec3 LastVelocity; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
