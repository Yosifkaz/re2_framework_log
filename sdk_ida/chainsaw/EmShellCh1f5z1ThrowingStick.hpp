#pragma once
#include ".\EmShell.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::CreatedEffectContainer;
class via::render::Mesh;
class chainsaw::Ch1f5z1BodyUpdater;
class EnemyActionSignInfo;
class via::effect::script::ObjectEffectManager;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::EmShellCh1f5z1ThrowingStick : public chainsaw::EmShell {
public:
    class MoveMode__ {
    }; // Size: 0x0

    class MoveMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t __SoundTrgTerrainHit_k__BackingField; // 0x1b8
    char pad_1bc[0x4];
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x1c0
    bool isEnableActionSine; // 0x1c8
    char pad_1c9[0x3];
    uint32_t actionSignCollisionID; // 0x1cc
    chainsaw::Ch1f5z1BodyUpdater* _BodyUpdater; // 0x1d0
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x1d8
    via::effect::script::CreatedEffectContainer* _TinderContainer; // 0x1e0
    bool DropStart; // 0x1e8
    char pad_1e9[0x7];
    System::Nullable_1_via::vec3_ targetOffset; // 0x1f0
    int32_t _ShellNo_k__BackingField; // 0x22c
    via::render::Mesh* ShellMesh; // 0x230
    char pad_238[0x8];
}; // Size: 0x240
#pragma pack(pop)
