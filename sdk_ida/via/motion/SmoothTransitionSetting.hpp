#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::motion::SmoothTransitionSetting : public via::clr::ManagedObject {
public:
    uint32_t BankID; // 0x10
    uint32_t MotionID; // 0x14
    uint32_t InterpolationFrame; // 0x18
    int32_t CurrentDissimilaryFrame; // 0x1c
    bool UseTransitionLimit; // 0x20
    char pad_21[0x3];
    uint32_t TransitionLimitFrame; // 0x24
}; // Size: 0x28
#pragma pack(pop)
