#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::DebriControlData;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    System::Guid OrbitActionFlag; // 0x230
    chainsaw::ContextID* _BoatGimmickContextId; // 0x250
    chainsaw::DebriControlData* _DebriControlData; // 0x258
}; // Size: 0x260
#pragma pack(pop)
