#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EnemyHeadUpdater;
class EnemyActionSignInfo;
class chainsaw::ActionSignHitInfo;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GimmickActorEnemyActionSignUtility : public via::clr::ManagedObject {
public:
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* _ActionSignInfo; // 0x10
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x18
    uint32_t _ActionSignCollisionID; // 0x20
    bool _IsEnableActionSign; // 0x24
    char pad_25[0x3];
    via::GameObject* _OwnerGameObject; // 0x28
    chainsaw::EnemyHeadUpdater* _OwnerHeadUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
