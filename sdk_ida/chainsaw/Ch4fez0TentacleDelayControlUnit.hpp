#pragma once
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AnimationControlUnit.hpp"
class via::Joint;
class chainsaw::NameHash;
class chainsaw::DampingVec3;
class chainsaw::DampingQuat;
#pragma pack(push, 1)
class chainsaw::Ch4fez0TentacleDelayControlUnit : public chainsaw::AnimationControlUnit {
public:
    class JointUnit : public via::clr::ManagedObject {
    public:
        via::mat4 _Original; // 0x10
    }; // Size: 0x60

    class JointUnit__ {
    }; // Size: 0x0

    class JointSettings : public via::clr::ManagedObject {
    public:
        float _StartDelayRate; // 0x10
        float _EndDelayRate; // 0x14
        chainsaw::NameHash* _TopJointName; // 0x18
        int32_t _Depth; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class JointSettings__ {
    }; // Size: 0x0

    via::mat4 _Original; // 0x50
    chainsaw::Ch4fez0TentacleDelayControlUnit::JointUnit__* _Units; // 0xa0
    char pad_a8[0x8];
}; // Size: 0xb0
#pragma pack(pop)
