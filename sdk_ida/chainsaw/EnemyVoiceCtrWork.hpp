#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::EnemyVoiceCtrParam;
#pragma pack(push, 1)
class chainsaw::EnemyVoiceCtrWork : public chainsaw::AppObjectBase {
public:
    float __Timer_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::EnemyVoiceCtrParam* __Param_k__BackingField; // 0x18
    int32_t __ListNo_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
