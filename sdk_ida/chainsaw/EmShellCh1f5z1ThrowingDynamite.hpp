#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\EmGrenadeShell.hpp"
class EnemyActionSignInfo;
class chainsaw::Ch1f5z1BodyUpdater;
class via::Joint;
class chainsaw::EmShellCh1f5z1ThrowingDynamiteEmberGenerator;
class via::effect::script::ObjectEffectManager;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::EmShellCh1f5z1ThrowingDynamite : public chainsaw::EmGrenadeShell {
public:
    class MoveMode__ {
    }; // Size: 0x0

    class MoveMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x2a0
    bool isEnableActionSine; // 0x2a8
    char pad_2a9[0x3];
    uint32_t actionSignCollisionID; // 0x2ac
    chainsaw::Ch1f5z1BodyUpdater* _BodyUpdater; // 0x2b0
    chainsaw::EmShellCh1f5z1ThrowingDynamiteEmberGenerator* EmberShellGenerator; // 0x2b8
    float _FloorAngleRad; // 0x2c0
    char pad_2c4[0x4];
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2c8
    via::effect::script::CreatedEffectContainer* _TinderContainer; // 0x2d0
    bool DropStart; // 0x2d8
    bool Ignition; // 0x2d9
    char pad_2da[0x6];
    System::Nullable_1_via::vec3_ targetOffset; // 0x2e0
    float LifeTimeHitTerrain; // 0x31c
    float LifeTimeCountHitTerrain; // 0x320
    uint32_t MaterialID; // 0x324
    char pad_328[0x8];
}; // Size: 0x330
#pragma pack(pop)
