#pragma once
#include ".\AppZoneBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerSimulationPointChangeZone : public chainsaw::AppZoneBase {
public:
    bool _Default; // 0x50
    bool _IsStaticCollider; // 0x51
}; // Size: 0x52
#pragma pack(pop)
