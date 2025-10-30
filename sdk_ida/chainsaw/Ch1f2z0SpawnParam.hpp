#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::FlagConditionStrict;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    int32_t _ActionMode; // 0x230
    char pad_234[0x4];
    System::Guid _QuickActionSucceedFlag; // 0x238
    chainsaw::FlagConditionStrict* _TransitionNormalCondition; // 0x258
    chainsaw::FlagConditionStrict* _ElevatorCondition; // 0x260
    chainsaw::FlagConditionStrict* _ElevatorOneShotCondition; // 0x268
}; // Size: 0x270
#pragma pack(pop)
