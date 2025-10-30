#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::StatusEffectSingleSaveData__;
#pragma pack(push, 1)
class chainsaw::StatusEffectSaveData : public chainsaw::AppObjectBase {
public:
    uint32_t ContextIdCode; // 0x10
    char pad_14[0x4];
    chainsaw::StatusEffectSingleSaveData__* StatusEffects; // 0x18
}; // Size: 0x20
#pragma pack(pop)
