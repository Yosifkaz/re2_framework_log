#pragma once
#include ".\SoundDoorPortalBase.hpp"
class via::Joint;
class chainsaw::GmDoor;
#pragma pack(push, 1)
class chainsaw::SoundDoorPortal : public chainsaw::SoundDoorPortalBase {
public:
    int32_t _MaxHitPoint; // 0x9c
    int32_t _HitPoint; // 0xa0
    char pad_a4[0x4];
    chainsaw::GmDoor* _Door; // 0xa8
    bool _PlayingCutScene; // 0xb0
    char pad_b1[0x7];
    via::Joint* _DoorJoint; // 0xb8
    float _EulerAngle; // 0xc0
    float _EulerAngleOnCutSceneStart; // 0xc4
}; // Size: 0xc8
#pragma pack(pop)
