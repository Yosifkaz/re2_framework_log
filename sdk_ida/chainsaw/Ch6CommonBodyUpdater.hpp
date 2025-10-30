#pragma once
#include ".\PlayerBodyUpdater.hpp"
class chainsaw::CharacterBodyHitDriver;
class chainsaw::PlayerBodyPartsCutDriver;
class System::Action_1_via::physics::CollisionInfo_;
class chainsaw::Ch6CommonHeadUpdater;
class chainsaw::Accessor_Ch6CommonMFsmVariables;
class chainsaw::Wp6306DynamiteShellGenerator;
class via::GameObject;
class chainsaw::Gun;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBodyUpdater : public chainsaw::PlayerBodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x4d0
    chainsaw::PlayerBodyPartsCutDriver* _PartsCutDriver_k__BackingField; // 0x4d8
    bool _MercenariesPrefab; // 0x4e0
    char pad_4e1[0x3];
    uint32_t _BulletRushPushCollisionID; // 0x4e4
    float _EnableBulletRushPushCollisionTimer; // 0x4e8
    char pad_4ec[0x4];
    chainsaw::Accessor_Ch6CommonMFsmVariables* __Ch6CommonVariablesHub_k__BackingField; // 0x4f0
    chainsaw::Ch6CommonHeadUpdater* __HeadUpdater_k__BackingField; // 0x4f8
    chainsaw::Wp6306DynamiteShellGenerator* __GrenadeGenerator_k__BackingField; // 0x500
    via::GameObject* __DynamiteObject_k__BackingField; // 0x508
    chainsaw::Gun* __DynamiteWeapon_k__BackingField; // 0x510
    System::Action_1_via::physics::CollisionInfo_* OnPressContact; // 0x518
    via::effect::script::CreatedEffectContainer* __BulletRushStartEffectContainer_k__BackingField; // 0x520
}; // Size: 0x528
#pragma pack(pop)
