#pragma once
#include ".\EnemySpawnParam.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    int32_t _SetType; // 0x230
    int32_t _DelayTime; // 0x234
}; // Size: 0x238
#pragma pack(pop)
