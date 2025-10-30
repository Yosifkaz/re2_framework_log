#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    char pad_234[0x4];
    System::Guid _FatalKillFlag; // 0x238
    char pad_258[0x10];
}; // Size: 0x268
#pragma pack(pop)
