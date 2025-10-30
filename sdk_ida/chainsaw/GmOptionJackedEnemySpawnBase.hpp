#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionJackedEnemySpawnBase : public chainsaw::GmOption {
public:
    chainsaw::ContextID* SpawnedCharacter; // 0x50
}; // Size: 0x58
#pragma pack(pop)
