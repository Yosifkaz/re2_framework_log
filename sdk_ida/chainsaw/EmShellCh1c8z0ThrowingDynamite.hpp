#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EmGrenadeShell.hpp"
class via::effect::script::CreatedEffectContainer;
class chainsaw::Ch1c8z0BodyUpdater;
class EnemyActionSignInfo;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c8z0ThrowingDynamite : public chainsaw::EmGrenadeShell {
public:
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x2a0
    bool isEnableActionSine; // 0x2a8
    char pad_2a9[0x3];
    uint32_t actionSignCollisionID; // 0x2ac
    chainsaw::Ch1c8z0BodyUpdater* _BodyUpdater; // 0x2b0
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2b8
    via::effect::script::CreatedEffectContainer* _TinderContainer; // 0x2c0
    bool DropStart; // 0x2c8
    bool Ignition; // 0x2c9
    char pad_2ca[0x6];
    System::Nullable_1_via::vec3_ targetOffset; // 0x2d0
}; // Size: 0x30c
#pragma pack(pop)
