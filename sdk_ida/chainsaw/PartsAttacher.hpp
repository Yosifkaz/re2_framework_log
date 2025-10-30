#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class via::render::AmbientOcclusionGeometry;
class chainsaw::StrandsController;
class chainsaw::PartsCollector;
#pragma pack(push, 1)
class chainsaw::PartsAttacher : public chainsaw::AppBehaviorBase {
public:
    via::render::Mesh* _MeshRef_k__BackingField; // 0x50
    chainsaw::StrandsController* _StrandsControllerRef_k__BackingField; // 0x58
    via::render::AmbientOcclusionGeometry* _SelfGeometryAO; // 0x60
    chainsaw::PartsCollector* _CollectorRef; // 0x68
    bool _IsRequestBurnt; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
