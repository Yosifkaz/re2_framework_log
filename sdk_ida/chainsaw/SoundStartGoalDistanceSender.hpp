#pragma once
#include "..\via\Sphere.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundStartGoalDistanceSender : public chainsaw::AppBehaviorBase {
public:
    uint32_t _RtpcId; // 0x50
    char pad_54[0xc];
    via::Sphere _Start; // 0x60
    bool _CalcStart; // 0x8c
    char pad_8d[0xf];
}; // Size: 0x9c
#pragma pack(pop)
