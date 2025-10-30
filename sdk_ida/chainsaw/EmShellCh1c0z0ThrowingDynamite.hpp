#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c0z0\DropWeaponReason_.hpp"
#include "..\via\Range.hpp"
#include ".\EmGrenadeShell.hpp"
class chainsaw::ActionSignHitInfo;
class chainsaw::CharacterContext;
class chainsaw::Ch1c0DropWeaponUserdata;
class EnemyActionSignInfo;
class chainsaw::EnemyBodyUpdater;
class via::effect::script::ObjectEffectManager;
class via::dynamics::RigidBodySet;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingDynamite : public chainsaw::EmGrenadeShell {
public:
    chainsaw::Ch1c0DropWeaponUserdata* _DropWeaponUserdata; // 0x2a0
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x2a8
    float _CheckActionSignRangeOffset; // 0x2b0
    bool isEnableActionSine; // 0x2b4
    char pad_2b5[0x3];
    uint32_t actionSignCollisionID; // 0x2b8
    char pad_2bc[0x4];
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x2c0
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x2c8
    chainsaw::CharacterContext* _MainCharacterContext; // 0x2d0
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2d8
    via::effect::script::CreatedEffectContainer* _TinderContainer; // 0x2e0
    bool _Ignition; // 0x2e8
    bool _InstantKill; // 0x2e9
    bool _ImmediateExplosion; // 0x2ea
    char pad_2eb[0x5];
    System::Nullable_1_via::vec3_ targetOffset; // 0x2f0
    float LifeTimeHitTerrain; // 0x32c
    float LifeTimeCountHitTerrain; // 0x330
    char pad_334[0x4];
    via::dynamics::RigidBodySet* _RigidBodySet; // 0x338
    bool _IsShellFinished_k__BackingField; // 0x340
    char pad_341[0xf];
}; // Size: 0x350
#pragma pack(pop)
