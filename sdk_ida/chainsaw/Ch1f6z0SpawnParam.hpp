#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::Ch1f6z0PositionUserData;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    via::vec3 _DropItemPosition; // 0x230
    char pad_24c[0x4];
}; // Size: 0x250
#pragma pack(pop)
