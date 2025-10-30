#pragma once
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::PartnerActorZoneUserData : public via::physics::RequestSetColliderUserData {
public:
    uint32_t _Restriction; // 0xa0
}; // Size: 0xa4
#pragma pack(pop)
