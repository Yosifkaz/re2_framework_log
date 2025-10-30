#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::motion::SmoothTransitionInfo : public via::clr::ManagedObject {
public:
    uint32_t BankID; // 0x10
    uint32_t MotionID; // 0x14
    uint32_t StartFrame; // 0x18
    uint32_t InterpolationFrame; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
