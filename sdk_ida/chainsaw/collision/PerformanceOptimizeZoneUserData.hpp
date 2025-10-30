#pragma once
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::PerformanceOptimizeZoneUserData : public via::physics::RequestSetColliderUserData {
public:
    bool _DrawShadowDisableWet; // 0xa0
    bool _DisableFootsteps; // 0xa1
    bool _DisableDeathVFX; // 0xa2
}; // Size: 0xa3
#pragma pack(pop)
