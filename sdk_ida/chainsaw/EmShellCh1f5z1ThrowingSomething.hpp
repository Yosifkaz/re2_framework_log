#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Range.hpp"
#include ".\EmGrenadeShell.hpp"
class EnemyActionSignInfo;
class via::effect::script::ObjectEffectManager;
class chainsaw::Ch1f5z1BodyUpdater;
class chainsaw::Timer;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::EmShellCh1f5z1ThrowingSomething : public chainsaw::EmGrenadeShell {
public:
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x2a0
    bool isEnableActionSine; // 0x2a8
    char pad_2a9[0x3];
    uint32_t actionSignCollisionID; // 0x2ac
    chainsaw::Ch1f5z1BodyUpdater* _BodyUpdater; // 0x2b0
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2b8
    bool DropStart; // 0x2c0
    char pad_2c1[0xf];
    System::Nullable_1_via::vec3_ targetOffset; // 0x2d0
    char pad_30c[0x4];
    bool IsAlreadyHitTerrain; // 0x310
    char pad_311[0x3];
    float LifeTimeHitTerrain; // 0x314
    float LifeTimeCountHitTerrain; // 0x318
    char pad_31c[0x4];
}; // Size: 0x320
#pragma pack(pop)
