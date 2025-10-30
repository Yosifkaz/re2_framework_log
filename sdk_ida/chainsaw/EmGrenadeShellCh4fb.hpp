#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\EmGrenadeShell.hpp"
class chainsaw::SoundCh4fbz0Container;
class via::render::Mesh;
class via::effect::script::ObjectEffectManager;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::EmGrenadeShellCh4fb : public chainsaw::EmGrenadeShell {
public:
    bool _ImmediateExplosion_k__BackingField; // 0x2a0
    char pad_2a1[0x3];
    float _StartLifeTime; // 0x2a4
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2a8
    via::render::Mesh* _Mesh; // 0x2b0
    float _LifeTime; // 0x2b8
    bool _TimerEnd; // 0x2bc
    char pad_2bd[0x3];
    via::Joint* _JointTarget; // 0x2c0
    char pad_2c8[0x8];
    via::vec3 _PositionOffset; // 0x2d0
    char pad_2ec[0x4];
    bool _DamageHitEnd; // 0x2f0
    char pad_2f1[0x7];
    chainsaw::SoundCh4fbz0Container* _SoundContainer; // 0x2f8
}; // Size: 0x300
#pragma pack(pop)
