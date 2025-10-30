#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d6z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    int32_t _WeakPointType; // 0x234
    System::Guid _HeatStopNotifyFlag; // 0x238
}; // Size: 0x258
#pragma pack(pop)
