#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\EmGrenadeShell.hpp"
class via::effect::script::ObjectEffectManager;
class via::GameObject;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::ArrowShellCh1b7z0 : public chainsaw::EmGrenadeShell {
public:
    float _StartLifeTime; // 0x2a0
    bool _immediateExplosion_k__BackingField; // 0x2a4
    char pad_2a5[0x3];
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2a8
    float _LifeTime; // 0x2b0
    bool TimerEnd; // 0x2b4
    char pad_2b5[0x3];
    via::Joint* JointTarget; // 0x2b8
    via::vec3 _PositionOffset; // 0x2c0
    char pad_2dc[0x4];
    via::GameObject* _LineObject; // 0x2e0
    char pad_2e8[0x8];
}; // Size: 0x2f0
#pragma pack(pop)
