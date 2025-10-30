#pragma once
#include "..\via\AABB.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::physics::Colliders;
class System::Collections::Generic::Queue_1_via::Folder_;
class System::Collections::Generic::List_1_via::render::Mesh_;
class System::Collections::Generic::List_1_via::render::CompositeMesh_;
#pragma pack(push, 1)
class chainsaw::RaytraceStageControl : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::render::Mesh_* _MeshList; // 0x50
    System::Collections::Generic::List_1_via::render::CompositeMesh_* _CompositeMeshList; // 0x58
    System::Collections::Generic::Queue_1_via::Folder_* _FolderSeatchQueue; // 0x60
    char pad_68[0x8];
    via::AABB _TargetAABB; // 0x70
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
