#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c0z0\DropWeaponReason_.hpp"
#include "..\System\Enum.hpp"
#include ".\EmGrenadeShell.hpp"
class EnemyActionSignInfo;
class chainsaw::Ch1c0DropWeaponUserdata;
class chainsaw::EmShellCh1c0z0ThrowingMolotovCocktailEmberGenerator;
class chainsaw::ActionSignHitInfo;
class chainsaw::EnemyBodyUpdater;
class via::effect::script::ObjectEffectManager;
class via::dynamics::RigidBodySet;
class via::effect::script::CreatedEffectContainer;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingMolotovCocktail : public chainsaw::EmGrenadeShell {
public:
    class BrokenStep__ {
    }; // Size: 0x0

    class BrokenStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsIgnite_k__BackingField; // 0x2a0
    bool _RequestIgnite_k__BackingField; // 0x2a1
    char pad_2a2[0x6];
    chainsaw::Ch1c0DropWeaponUserdata* _DropWeaponUserdata; // 0x2a8
    float _GroundCheckDistance; // 0x2b0
    via::Range _EmberWaitSecond; // 0x2b4
    bool isEnableActionSine; // 0x2cc
    char pad_2cd[0x3];
    uint32_t actionSignCollisionID; // 0x2d0
    char pad_2d4[0x4];
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x2d8
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x2e0
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2e8
    via::effect::script::CreatedEffectContainer* _TinderContainer; // 0x2f0
    chainsaw::EmShellCh1c0z0ThrowingMolotovCocktailEmberGenerator* EmberShellGenerator; // 0x2f8
    via::dynamics::RigidBodySet* _RigidBodySet; // 0x300
    chainsaw::AsyncCastRay* _CastRay; // 0x308
    via::vec3 _EmberPosition; // 0x310
    char pad_32c[0x4];
    bool _IsPlaneEmber; // 0x330
    char pad_331[0x3];
    int32_t _BrokenStep; // 0x334
    float _EmberWaitTimer; // 0x338
    bool _ImmediateBreak; // 0x33c
    bool _RequestLateFinish; // 0x33d
    char pad_33e[0x2];
    System::Nullable_1_chainsaw::character::ch1c0z0::DropWeaponReason_ _DropReason; // 0x340
}; // Size: 0x358
#pragma pack(pop)
