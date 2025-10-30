#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::HelicopterAISpec : public chainsaw::AppObjectBase {
public:
    float _MinSpeed; // 0x10
    float _MaxSpeed; // 0x14
    float _Acceleration; // 0x18
    float _Deceleration; // 0x1c
    float _TurningDegreePerSeconds; // 0x20
    float _SearchlightLookdownDistanceForPlayer; // 0x24
}; // Size: 0x28
#pragma pack(pop)
