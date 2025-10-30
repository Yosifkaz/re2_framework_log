#pragma once
#include ".\GmBase.hpp"
class via::dynamics::RigidBodySet;
class via::GameObject;
class chainsaw::SoundContainerApp;
class chainsaw::HitController;
class via::dynamics::RigidBodyMeshSet;
class via::physics::Collider;
#pragma pack(push, 1)
class chainsaw::GmStrikeRock : public chainsaw::GmBase {
public:
    int32_t _BreakLevel; // 0x80
    char pad_84[0x4];
    via::GameObject* _ObjBefore; // 0x88
    via::GameObject* _ObjAfter; // 0x90
    chainsaw::HitController* _HitCtrl; // 0x98
    chainsaw::SoundContainerApp* _Sound; // 0xa0
    via::dynamics::RigidBodyMeshSet* _RigidBodyMesh; // 0xa8
    via::dynamics::RigidBodySet* _RigidBody; // 0xb0
    via::physics::Collider* _ColDamage; // 0xb8
    uint32_t _RigidBodyHandle; // 0xc0
    char pad_c4[0x4];
}; // Size: 0xc8
#pragma pack(pop)
