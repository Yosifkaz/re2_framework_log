#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::StatusEffectSingleSaveData : public chainsaw::AppObjectBase {
public:
    int32_t ItemId; // 0x10
    int32_t AccessoryID; // 0x14
    int32_t StatusEffectID; // 0x18
    int32_t StatusEffectCause; // 0x1c
    int32_t StatusEffectCauseInfo; // 0x20
}; // Size: 0x24
#pragma pack(pop)
