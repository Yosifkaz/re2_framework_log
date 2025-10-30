#pragma once
#include ".\GmOMUnitBase.hpp"
class via::physics::Colliders;
class chainsaw::GmPadlock;
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmBreakPadlockWithStoneDoor : public chainsaw::GmOMUnitBase {
public:
    chainsaw::GmPadlock* _GmPadlock_k__BackingField; // 0x90
    via::GameObject* _Door1; // 0x98
    via::GameObject* _Door2; // 0xa0
    float _Yaw; // 0xa8
    float _TargetDegree; // 0xac
    float _SpeedDeg; // 0xb0
    char pad_b4[0x4];
    via::physics::Colliders* _Collders; // 0xb8
    chainsaw::SoundContainerApp* _Snd; // 0xc0
    chainsaw::PortrayalSettings* _Portrayal; // 0xc8
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
