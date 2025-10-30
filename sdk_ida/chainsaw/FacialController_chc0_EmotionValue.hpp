#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FacialController_chc0_EmotionValue : public chainsaw::AppObjectBase {
public:
    int32_t _EternalValue; // 0x10
    int32_t _TemporalValue; // 0x14
    int32_t _MaxValue; // 0x18
    float _CooldownWaitTimer; // 0x1c
    float _CooldownTimer; // 0x20
}; // Size: 0x24
#pragma pack(pop)
