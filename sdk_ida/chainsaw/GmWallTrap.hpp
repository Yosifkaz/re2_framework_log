#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Collider__;
class via::Joint;
class Param;
class chainsaw::SoundContainerApp;
class chainsaw::CommonCurve;
#pragma pack(push, 1)
class chainsaw::GmWallTrap : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float SleepTime; // 0x80
    float SleepOffset; // 0x84
    float PushMin; // 0x88
    float PushMax; // 0x8c
    float AnimationSpan; // 0x90
    char pad_94[0x4];
    via::physics::Collider__* _ColsAtk; // 0x98
    float _Timer; // 0xa0
    float _Rate; // 0xa4
    float _RateOld; // 0xa8
    char pad_ac[0x4];
    chainsaw::CheckFlagSettings::Param* _BootParam; // 0xb0
    chainsaw::SoundContainerApp* _Snd; // 0xb8
    chainsaw::CommonCurve* Curve; // 0xc0
    int32_t _Routine; // 0xc8
    int32_t _Rno0; // 0xcc
    via::Joint* _JointWall; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
