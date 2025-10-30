#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PushCharacterRigidbodyUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _PushForceScale; // 0x20
    float _PushForceScaleRagdoll; // 0x24
    float _PushCollisionEndOffsetY; // 0x28
    float _Radius; // 0x2c
    chainsaw::NameHash* _StartJointName; // 0x30
    chainsaw::NameHash* _EndJointName; // 0x38
    uint32_t _MaxCollidableNum; // 0x40
    bool _IsNoUseLowSpec; // 0x44
    char pad_45[0x3];
    uint32_t _MaxCollidableNumLowSpec; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
