#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundGimmickContainer.hpp"
class chainsaw::GmBoat;
#pragma pack(push, 1)
class chainsaw::SoundBoatContainer : public chainsaw::SoundGimmickContainer {
public:
    uint32_t _TrgEngineStart; // 0x150
    uint32_t _TrgEngineStop; // 0x154
    uint32_t _TrgHandleMove; // 0x158
    uint32_t _TrgWaterSurf; // 0x15c
    uint32_t _TrgCreak; // 0x160
    uint32_t _Rtpc; // 0x164
    bool _NotUpdate_k__BackingField; // 0x168
    char pad_169[0x7];
    via::vec3 _EngineAngle; // 0x170
    float _RotationXDiff; // 0x18c
    float _RotationXThreshold; // 0x190
    float _RotationZ; // 0x194
    float _RotationZDiff; // 0x198
    float _RotationZThreshold; // 0x19c
    bool _IsPulled; // 0x1a0
    char pad_1a1[0x7];
    chainsaw::GmBoat* _Boat; // 0x1a8
}; // Size: 0x1b0
#pragma pack(pop)
