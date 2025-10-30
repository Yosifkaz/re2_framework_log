#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_HitStop : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float HitStopTime; // 0x28
    float HitStopRate; // 0x2c
    chainsaw::PlayerHeadUpdater* _PlHeadUpdater; // 0x30
    chainsaw::PlayerBodyUpdater* _PlBodyUpdater; // 0x38
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x40
    float Timer; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
