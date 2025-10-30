#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
#pragma pack(push, 1)
class chainsaw::Ch8g3z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    int32_t _SpType; // 0x234
    bool _IsPermitEat; // 0x238
    bool _IsPermitLie; // 0x239
    bool _IsCry; // 0x23a
    char pad_23b[0x5];
    System::Guid _MoveStartFlag; // 0x240
}; // Size: 0x260
#pragma pack(pop)
