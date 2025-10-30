#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch1f1z0BodyUpdater;
class chainsaw::TimelineEventActorEnemy;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorEnemyCh1f1z0 : public chainsaw::AppBehaviorBase {
public:
    float Amp; // 0x50
    float Sig; // 0x54
    bool IsRequestWave; // 0x58
    char pad_59[0x7];
    chainsaw::Ch1f1z0BodyUpdater* _Body; // 0x60
    chainsaw::TimelineEventActorEnemy* _Actor; // 0x68
}; // Size: 0x70
#pragma pack(pop)
