#pragma once
#include ".\AppBehaviorBase.hpp"
class via::dynamics::RigidBodyMeshSet;
#pragma pack(push, 1)
class chainsaw::TerrainController : public chainsaw::AppBehaviorBase {
public:
    int32_t _CurrentStageID; // 0x50
    char pad_54[0x4];
    via::dynamics::RigidBodyMeshSet* RefRigidBodyMeshSet; // 0x58
}; // Size: 0x60
#pragma pack(pop)
