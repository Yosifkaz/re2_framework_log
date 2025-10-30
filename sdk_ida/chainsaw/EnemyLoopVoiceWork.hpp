#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::EnemyLoopVoiceParam;
#pragma pack(push, 1)
class chainsaw::EnemyLoopVoiceWork : public chainsaw::AppObjectBase {
public:
    float __Timer_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::EnemyLoopVoiceParam* __Param_k__BackingField; // 0x18
    float __ListTimer_k__BackingField; // 0x20
    int32_t __ListNo_k__BackingField; // 0x24
    bool __Playing_k__BackingField; // 0x28
    bool __Active_k__BackingField; // 0x29
    char pad_2a[0x6];
}; // Size: 0x30
#pragma pack(pop)
