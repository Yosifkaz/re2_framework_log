#pragma once
#include ".\CharacterLODControlDriver.hpp"
class chainsaw::EnemyBodyUpdater;
class chainsaw::PartsCollector;
#pragma pack(push, 1)
class chainsaw::EnemyLODControlDriver : public chainsaw::CharacterLODControlDriver {
public:
    chainsaw::EnemyBodyUpdater* _EnemyBody; // 0x60
    chainsaw::PartsCollector* _PartsCollector; // 0x68
}; // Size: 0x70
#pragma pack(pop)
