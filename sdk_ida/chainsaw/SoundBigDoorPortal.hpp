#pragma once
#include ".\SoundDoorPortalBase.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::SoundBigDoorPortal : public chainsaw::SoundDoorPortalBase {
public:
    float _MaxOpenAngle; // 0x9c
    uint32_t _DoorJointHash; // 0xa0
    char pad_a4[0x4];
    via::Joint* _DoorJoint; // 0xa8
    float _EulerAngleOnStart; // 0xb0
    float _EulerAngle; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
