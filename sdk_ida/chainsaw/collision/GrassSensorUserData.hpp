#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::GrassSensorUserData : public via::physics::RequestSetColliderUserData {
public:
    float Density; // 0xa0
    float Height; // 0xa4
    bool IsTree; // 0xa8
    char pad_a9[0x7];
    via::vec3 Center; // 0xb0
}; // Size: 0xcc
#pragma pack(pop)
