#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch4fbz0::HpRateFlagOnParam_;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    int32_t _IdentifyType; // 0x230
    char pad_234[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch4fbz0::HpRateFlagOnParam_* _HpRateFlagOnList; // 0x238
    System::Guid _QuickActionSucceedFlag; // 0x240
    System::Guid _Kill1st; // 0x260
    char pad_280[0x10];
}; // Size: 0x290
#pragma pack(pop)
