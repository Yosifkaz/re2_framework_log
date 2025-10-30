#pragma once
#include ".\BulletShell.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::EmShellCh4fez0 : public chainsaw::BulletShell {
public:
    uint32_t __SoundTrgFlyby_k__BackingField; // 0x1a8
    uint32_t __SoundTrgTerrainHit_k__BackingField; // 0x1ac
    uint32_t __SoundTrgExplosion_k__BackingField; // 0x1b0
    bool _SetFirstMeshLength_k__BackingField; // 0x1b4
    char pad_1b5[0x3];
    float _FirstMeshLength_k__BackingField; // 0x1b8
    float _MeshLength_k__BackingField; // 0x1bc
    via::GameObject* __DummyBody_k__BackingField; // 0x1c0
    bool _SkipHitEffect_k__BackingField; // 0x1c8
    char pad_1c9[0x7];
}; // Size: 0x1d0
#pragma pack(pop)
