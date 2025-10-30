#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::StatusEffectSetting__;
#pragma pack(push, 1)
class chainsaw::AccessoryEffectSingleSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _AccessoryId; // 0x10
    char pad_14[0x4];
    chainsaw::StatusEffectSetting__* _Effects; // 0x18
}; // Size: 0x20
#pragma pack(pop)
