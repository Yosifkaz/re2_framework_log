#pragma once
#include ".\CharacterSpawnPointData.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0SpawnPointData : public chainsaw::CharacterSpawnPointData {
public:
    int32_t ParasiteSetting; // 0x40
    float AppearanceProbability; // 0x44
}; // Size: 0x48
#pragma pack(pop)
