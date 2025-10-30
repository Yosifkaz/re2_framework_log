#pragma once
#include "..\soundlib\SoundRigidBodyListBehavior.hpp"
class PhysicsTriggerInfo;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::SoundRigidBodyAppListBehavior : public soundlib::SoundRigidBodyListBehavior {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        int32_t bodyId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass13_1 {
    public:
        char pad_0[0x10];
        soundlib::SoundPhysicsListBehavior::PhysicsTriggerInfo* info; // 0x10
        uint32_t switchGroupId; // 0x18
        uint32_t switchId; // 0x1c
    }; // Size: 0x20

    uint32_t _MaxContact; // 0xd0
    uint32_t _ContactCnt; // 0xd4
    uint32_t _MaxOverlapping; // 0xd8
    uint32_t _OverlappingCnt; // 0xdc
    uint32_t _MaxTrigger; // 0xe0
    uint32_t _TriggerCnt; // 0xe4
    float _MaxDistance; // 0xe8
    float _Distance; // 0xec
    uint32_t _SkipUpdateFrame; // 0xf0
    uint32_t _SkipUpdateFrameCnt; // 0xf4
    chainsaw::SoundContainerApp* _ContainerApp; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
