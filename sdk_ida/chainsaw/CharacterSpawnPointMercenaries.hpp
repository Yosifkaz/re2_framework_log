#pragma once
#include ".\CharacterSpawnPoint.hpp"
class chainsaw::CharacterSpawnConditionMercenaries;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnPointMercenaries : public chainsaw::CharacterSpawnPoint {
public:
    chainsaw::CharacterSpawnConditionMercenaries* _AddConditions; // 0x70
}; // Size: 0x78
#pragma pack(pop)
