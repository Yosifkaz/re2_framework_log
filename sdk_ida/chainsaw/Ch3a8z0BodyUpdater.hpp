#pragma once
#include ".\Ch6CommonBodyUpdater.hpp"
class via::render::Mesh;
class chainsaw::PlayerBodyPartsCutDriver;
class chainsaw::CharacterBodyHitDriver;
#pragma pack(push, 1)
class chainsaw::Ch3a8z0BodyUpdater : public chainsaw::Ch6CommonBodyUpdater {
public:
    chainsaw::PlayerBodyPartsCutDriver* _PartsCutDriver_k__BackingField; // 0x528
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x530
    via::render::Mesh* _WirelessMesh; // 0x538
}; // Size: 0x540
#pragma pack(pop)
