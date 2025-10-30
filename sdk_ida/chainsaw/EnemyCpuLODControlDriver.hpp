#pragma once
#include ".\CharacterCpuLODControlDriver.hpp"
class via::render::VolumeOccludee;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyCpuLODControlDriver : public chainsaw::CharacterCpuLODControlDriver {
public:
    chainsaw::EnemyBodyUpdater* _EnemyBody_k__BackingField; // 0x58
    via::render::VolumeOccludee* _VolumeOccludee_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
