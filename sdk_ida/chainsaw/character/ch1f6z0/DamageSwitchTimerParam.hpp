#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::DamageSwitchTimerParam : public chainsaw::AppObjectBase {
public:
    float _DefaultTime; // 0x10
    int32_t _DamageLimit; // 0x14
    float _ShortTime; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
