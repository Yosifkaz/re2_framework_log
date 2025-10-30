#pragma once
#include ".\EmShellCh1c0z0ThrowingExtra.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0CrossbowBolt : public chainsaw::EmShellCh1c0z0ThrowingExtra {
public:
    uint32_t __SoundTrgTerrainHit_k__BackingField; // 0x318
    uint32_t __SoundTrgThrowingStart_k__BackingField; // 0x31c
    uint32_t __SoundTrgThrowingStop_k__BackingField; // 0x320
    uint32_t __SoundTrgThrowingPierece_k__BackingField; // 0x324
    uint32_t __SoundTrgThrowingRepel_k__BackingField; // 0x328
    uint32_t __SoundTrgThrowingDrop_k__BackingField; // 0x32c
    bool _SoundFlybyClosestTriggered; // 0x330
    char pad_331[0x3];
    float _SoundFlybyClosestRange; // 0x334
    uint64_t _GameObjId; // 0x338
}; // Size: 0x340
#pragma pack(pop)
