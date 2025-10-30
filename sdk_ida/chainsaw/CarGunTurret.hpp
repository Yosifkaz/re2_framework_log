#pragma once
#include ".\AppBehaviorBase.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::ClapperboardSettings;
class chainsaw::GmShellGenerator;
class via::Joint;
class via::GameObject;
class System::String;
#pragma pack(push, 1)
class chainsaw::CarGunTurret : public chainsaw::AppBehaviorBase {
public:
    float PitchMin; // 0x50
    float PitchMax; // 0x54
    bool FixYaw; // 0x58
    char pad_59[0x3];
    float Speed; // 0x5c
    float FireSec; // 0x60
    int32_t BulletID; // 0x64
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x68
    chainsaw::GmShellGenerator* _ShellGen; // 0x70
    via::effect::script::ObjectEffectManager* _Eff; // 0x78
    float _Yaw; // 0x80
    float _Pitch; // 0x84
    float _FireCnt; // 0x88
    char pad_8c[0x4];
    via::GameObject* _ObjMuzzle; // 0x90
    via::GameObject* _DummyLaser; // 0x98
    System::String* _NameJoint01; // 0xa0
    System::String* _NameJoint02; // 0xa8
    via::Joint* _Joint01; // 0xb0
    via::Joint* _Joint02; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
