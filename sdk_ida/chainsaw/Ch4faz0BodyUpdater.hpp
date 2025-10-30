#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Ch4faBodyUpdaterBase.hpp"
class via::physics::CollisionFilterResourceHolder;
class chainsaw::DampingRangeFloat;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::EnemyDeadEraseDriver;
class chainsaw::Ch4faz0Context;
class chainsaw::Ch4faz0ParamUserData;
class chainsaw::Ch4faz0HeadUpdater;
class chainsaw::SoundContainerApp;
class chainsaw::character::ch4fa::FlagManager_1_chainsaw::character::ch4faz0::StatusFlags_;
#pragma pack(push, 1)
class chainsaw::Ch4faz0BodyUpdater : public chainsaw::Ch4faBodyUpdaterBase {
public:
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x450
    chainsaw::Ch4faz0Context* _Context; // 0x458
    chainsaw::Ch4faz0HeadUpdater* _HeadUpdater; // 0x460
    chainsaw::Ch4faz0ParamUserData* _Parameter; // 0x468
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x470
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x478
    chainsaw::EnemyDeadEraseDriver* _DeadEraseDriver_k__BackingField; // 0x480
    uint32_t _TrackStatusFlags_k__BackingField; // 0x488
    uint32_t _ActionSignCollisionID_k__BackingField; // 0x48c
    chainsaw::SoundContainerApp* __SoundContainer_k__BackingField; // 0x490
    char pad_498[0x8];
    via::vec3 _StartPosition_k__BackingField; // 0x4a0
    char pad_4bc[0x4];
    chainsaw::character::ch4fa::FlagManager_1_chainsaw::character::ch4faz0::StatusFlags_* _FlagManager; // 0x4c0
    char pad_4c8[0x8];
}; // Size: 0x4d0
#pragma pack(pop)
