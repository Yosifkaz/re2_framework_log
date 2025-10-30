#pragma once
#include ".\ActionCondition_EnemyAttackDefault.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z0ActionCondition_CheckGroupParasiteNum : public chainsaw::character::ActionCondition_EnemyAttackDefault {
public:
    int32_t _parasiteNum; // 0xa0
    bool _UseRankParamUserData; // 0xa4
    char pad_a5[0x3];
    chainsaw::NameHash* _ParasiteNumRankParamKeyName; // 0xa8
    int32_t _compareType; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
