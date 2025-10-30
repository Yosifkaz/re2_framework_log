#pragma once
#include ".\EmShell.hpp"
class chainsaw::EnemyBodyUpdater;
class EnemyActionSignInfo;
class chainsaw::ActionSignHitInfo;
#pragma pack(push, 1)
class chainsaw::EmShellCh1d4z0 : public chainsaw::EmShell {
public:
    bool _IsPermitGrappleHit; // 0x1b8
    char pad_1b9[0x7];
    chainsaw::EnemyBodyUpdater* _BodyUpdater_k__BackingField; // 0x1c0
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x1c8
    bool isEnableActionSine; // 0x1d0
    char pad_1d1[0x3];
    uint32_t actionSignCollisionID; // 0x1d4
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x1d8
}; // Size: 0x1e0
#pragma pack(pop)
