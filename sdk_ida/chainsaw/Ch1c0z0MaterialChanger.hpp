#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0MaterialChanger : public chainsaw::AppBehaviorBase {
public:
    via::render::Mesh* _Mesh_k__BackingField; // 0x50
    via::render::MeshMaterialResourceHolder* _Original_k__BackingField; // 0x58
    via::render::MeshMaterialResourceHolder* _Change; // 0x60
    via::render::MeshMaterialResourceHolder* _Parasite; // 0x68
}; // Size: 0x70
#pragma pack(pop)
