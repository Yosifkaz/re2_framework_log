#pragma once
#include ".\EmGrenadeShell.hpp"
class chainsaw::Ch1f0z0BodyUpdater;
class chainsaw::EmGrenadeShellCh1f0z0;
class via::GameObject;
class EnemyActionSignInfo;
class chainsaw::ActionSignHitInfo;
#pragma pack(push, 1)
class chainsaw::EmGrenadeShellCh1f0z0 : public chainsaw::EmGrenadeShell {
public:
    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        chainsaw::EmGrenadeShellCh1f0z0* __4__this; // 0x10
        via::GameObject* gmObj; // 0x18
    }; // Size: 0x20

    via::GameObject* _ParentGmObj_k__BackingField; // 0x2a0
    uint32_t __SoundTrgTerrainHit_k__BackingField; // 0x2a8
    char pad_2ac[0x4];
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x2b0
    bool isEnableActionSine; // 0x2b8
    char pad_2b9[0x3];
    uint32_t actionSignCollisionID; // 0x2bc
    chainsaw::Ch1f0z0BodyUpdater* _BodyUpdater; // 0x2c0
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x2c8
    int32_t _ShellNo_k__BackingField; // 0x2d0
    bool _IsSpreadShot_k__BackingField; // 0x2d4
    bool _IsTargetUpper_k__BackingField; // 0x2d5
    char pad_2d6[0x2];
    int32_t _WaitFrame; // 0x2d8
    int32_t _WaitFrameCnt; // 0x2dc
}; // Size: 0x2e0
#pragma pack(pop)
