#pragma once
#include ".\BulletShell.hpp"
class EnemyActionSignInfo;
class chainsaw::PlayerHeadUpdater;
class chainsaw::Ch1f8z0BodyUpdaterBase;
class chainsaw::ActionSignHitInfo;
#pragma pack(push, 1)
class chainsaw::NeedleShellCh1f8z0 : public chainsaw::BulletShell {
public:
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x1a8
    bool isEnableActionSine; // 0x1b0
    char pad_1b1[0x3];
    uint32_t actionSignCollisionID; // 0x1b4
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x1b8
    chainsaw::PlayerHeadUpdater* _plHctionSign; // 0x1c0
    chainsaw::PlayerHeadUpdater* PlHead; // 0x1c8
    chainsaw::Ch1f8z0BodyUpdaterBase* _BodyUpdater; // 0x1d0
}; // Size: 0x1d8
#pragma pack(pop)
