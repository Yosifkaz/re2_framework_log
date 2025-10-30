#pragma once
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::GrassZoneSensorUserData : public via::physics::RequestSetColliderUserData {
public:
    uint32_t ColliderStartIdx; // 0xa0
    uint32_t ColliderEndIdx; // 0xa4
}; // Size: 0xa8
#pragma pack(pop)
