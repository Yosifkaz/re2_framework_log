#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\EmGrenadeShell.hpp"
class EnemyActionSignInfo;
class via::effect::script::ObjectEffectManager;
class via::Joint;
class via::render::Mesh;
class chainsaw::Ch1c0z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0CrossbowExplosiveBolt : public chainsaw::EmGrenadeShell {
public:
    float _StartLifeTime; // 0x2a0
    char pad_2a4[0x4];
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x2a8
    bool isEnableActionSine; // 0x2b0
    char pad_2b1[0x3];
    uint32_t actionSignCollisionID; // 0x2b4
    chainsaw::Ch1c0z0BodyUpdater* _BodyUpdater; // 0x2b8
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2c0
    via::Joint* JointTarget; // 0x2c8
    via::vec3 TargetPosition; // 0x2d0
    char pad_2ec[0x4];
    via::Quaternion _RotationOffset; // 0x2f0
}; // Size: 0x310
#pragma pack(pop)
