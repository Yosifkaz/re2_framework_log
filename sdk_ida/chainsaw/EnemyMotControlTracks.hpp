#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyMotControlTracks : public chainsaw::AppTracksBase {
public:
    float _AddSpeedX; // 0x14
    float _AddSpeedY; // 0x18
    float _AddSpeedZ; // 0x1c
    float _MotSpeed; // 0x20
    float _AddRotateSpeed; // 0x24
}; // Size: 0x28
#pragma pack(pop)
