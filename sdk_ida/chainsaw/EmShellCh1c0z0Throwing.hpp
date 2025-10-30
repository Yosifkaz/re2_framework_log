#pragma once
#include "..\via\Range.hpp"
#include ".\EmShell.hpp"
class chainsaw::Ch1c0z0BodyUpdater;
class via::effect::script::ObjectEffectManager;
class EnemyActionSignInfo;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0Throwing : public chainsaw::EmShell {
public:
    chainsaw::Ch1c0z0BodyUpdater* _BodyUpdater; // 0x1b8
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x1c0
    float HitProbability; // 0x1c8
    float FixBlur; // 0x1cc
    via::Range BlurRange; // 0x1d0
    bool isEnableActionSine; // 0x1e8
    char pad_1e9[0x3];
    uint32_t actionSignCollisionID; // 0x1ec
}; // Size: 0x1f0
#pragma pack(pop)
