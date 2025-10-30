#pragma once
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::PartnerAutoRecoveryZoneUserData : public via::physics::RequestSetColliderUserData {
public:
    float _AutoRecoverySec; // 0xa0
}; // Size: 0xa4
#pragma pack(pop)
