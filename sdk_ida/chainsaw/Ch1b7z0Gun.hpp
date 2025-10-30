#pragma once
#include "..\via\vec3.hpp"
#include ".\Arms.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundContainerApp;
class chainsaw::ShellGeneratorBase;
class via::motion::MotionFsm2;
class System::Collections::Generic::Queue_1_System::UInt32_;
class via::motion::Motion;
class chainsaw::AsyncCastRays;
class chainsaw::WeaponStructureParam;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0Gun : public chainsaw::Arms {
public:
    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        via::vec3 StartPos; // 0x10
    }; // Size: 0x2c

    class CastRayKey__ {
    }; // Size: 0x0

    class CastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _LaserSightTipPosition_k__BackingField; // 0xd0
    char pad_ec[0x4];
    chainsaw::SoundContainerApp* _WwiseContainer_k__BackingField; // 0xf0
    via::motion::MotionFsm2* __MotionFsm_k__BackingField; // 0xf8
    via::motion::Motion* __Motion_k__BackingField; // 0x100
    System::Collections::Generic::Queue_1_System::UInt32_* _ShootFrameQueue; // 0x108
    chainsaw::AsyncCastRays* _CastRays; // 0x110
    float _CastRayLength; // 0x118
    bool _FirstTimeCasted; // 0x11c
    char pad_11d[0x3];
    chainsaw::WeaponStructureParam* WeaponStructureParam; // 0x120
    char pad_128[0x8];
}; // Size: 0x130
#pragma pack(pop)
