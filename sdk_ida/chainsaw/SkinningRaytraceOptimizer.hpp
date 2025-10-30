#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class via::Joint;
class chainsaw::EnemyBodyUpdater;
class System::String;
#pragma pack(push, 1)
class chainsaw::SkinningRaytraceOptimizer : public chainsaw::AppBehaviorBase {
public:
    via::render::Mesh* _RefMesh; // 0x50
    bool _DrawRayTrace; // 0x58
    char pad_59[0x7];
    via::Joint* _UseJoint; // 0x60
    float _HalfMeshHeight; // 0x68
    char pad_6c[0x4];
    chainsaw::EnemyBodyUpdater* _EnemyBodyUpdater; // 0x70
    bool isSetup; // 0x78
    bool _UseMeshJoint; // 0x79
    char pad_7a[0x6];
    System::String* _JointName; // 0x80
    bool _ForceRenderWithinDistance; // 0x88
    char pad_89[0x3];
    float _ForceRenderDistanceSq; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
