#pragma once
#include ".\GmBase.hpp"
class via::GameObject;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmJetSkiObstacle : public chainsaw::GmBase {
public:
    via::GameObject* _ObstacleEntity_k__BackingField; // 0x80
    via::physics::Colliders* _BeforeColliders_k__BackingField; // 0x88
    via::physics::Colliders* _AfterColliders_k__BackingField; // 0x90
    int32_t _ThroughMode; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
