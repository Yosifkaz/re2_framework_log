#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundDistanceSender : public chainsaw::AppBehaviorBase {
public:
    System::Guid _Guid; // 0x50
    uint32_t _RtpcId; // 0x70
    float _MinDistance; // 0x74
    float _MaxDistance; // 0x78
    float _DefaultDistance; // 0x7c
    float _TransitionTime; // 0x80
    float _TransitionTimer; // 0x84
    float _DistanceToPlayer; // 0x88
    float _DistanceToPlayerValue; // 0x8c
    bool _CalcEnd; // 0x90
    char pad_91[0xf];
}; // Size: 0xa0
#pragma pack(pop)
