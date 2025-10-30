#pragma once
#include ".\EnemyBaseContext.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz0Context : public chainsaw::EnemyBaseContext {
public:
    bool _FlagsInitialized_k__BackingField; // 0x2d8
    char pad_2d9[0x3];
    int32_t _AmbushType_k__BackingField; // 0x2dc
    int32_t _SetType_k__BackingField; // 0x2e0
    float _DelayTime_k__BackingField; // 0x2e4
}; // Size: 0x2e8
#pragma pack(pop)
