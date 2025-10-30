#pragma once
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::PlayerActorZoneUserData : public via::physics::RequestSetColliderUserData {
public:
    uint32_t _Compulsion; // 0xa0
    uint32_t _Restriction; // 0xa4
    int32_t _ActingZoneType; // 0xa8
}; // Size: 0xac
#pragma pack(pop)
