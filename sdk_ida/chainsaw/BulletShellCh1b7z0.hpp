#pragma once
#include ".\BulletShell.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::BulletShellCh1b7z0 : public chainsaw::BulletShell {
public:
    bool _SetFirstMeshLength_k__BackingField; // 0x1a8
    char pad_1a9[0x3];
    float _FirstMeshLength_k__BackingField; // 0x1ac
    float _MeshLength_k__BackingField; // 0x1b0
    char pad_1b4[0x4];
    via::GameObject* __DummyBody_k__BackingField; // 0x1b8
}; // Size: 0x1c0
#pragma pack(pop)
