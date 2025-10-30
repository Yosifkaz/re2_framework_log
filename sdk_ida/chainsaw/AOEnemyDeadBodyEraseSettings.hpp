#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::FlagCondition;
class chainsaw::CharacterAreaSetting;
class chainsaw::EnemySpawnParam;
#pragma pack(push, 1)
class chainsaw::AOEnemyDeadBodyEraseSettings : public chainsaw::AppBehaviorBase {
public:
    float _Time; // 0x50
    char pad_54[0x4];
    chainsaw::FlagCondition* Condition; // 0x58
    bool UseArea; // 0x60
    char pad_61[0x7];
    chainsaw::CharacterAreaSetting* Area; // 0x68
    bool Registered; // 0x70
    char pad_71[0x7];
    chainsaw::EnemySpawnParam* SpawnParam; // 0x78
}; // Size: 0x80
#pragma pack(pop)
