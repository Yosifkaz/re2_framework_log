#pragma once
#include ".\SoundEnemyContainer.hpp"
class chainsaw::SoundUpdateTimer;
#pragma pack(push, 1)
class chainsaw::SoundCh1b5z1Container : public chainsaw::SoundEnemyContainer {
public:
    uint32_t _RtpcNpcDistance; // 0x1c0
    float _MaxNpcDistance; // 0x1c4
    float _NpcDistance; // 0x1c8
    char pad_1cc[0x4];
    chainsaw::SoundUpdateTimer* _NpcDistanceTimer; // 0x1d0
    float _NpcDistanceFreq; // 0x1d8
    char pad_1dc[0x4];
}; // Size: 0x1e0
#pragma pack(pop)
