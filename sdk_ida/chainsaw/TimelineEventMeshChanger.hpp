#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::render::ShellFurResourceHolder;
class System::Int32__;
class via::render::MeshResourceHolder;
class chainsaw::TimelineEventMeshSettings;
class via::dynamics::GpuCloth;
class via::render::ShellFurMesh;
class via::render::Mesh;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventMeshChanger : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t PrevIndex; // 0x10
        char pad_14[0x4];
        chainsaw::TimelineEventMeshSettings* Settings; // 0x18
        via::render::Mesh* Mesh; // 0x20
        via::dynamics::GpuCloth* GPUCloth; // 0x28
        via::render::ShellFurMesh* ShellFurMesh; // 0x30
        bool GPUClothReset; // 0x38
        char pad_39[0x7];
        via::render::MeshResourceHolder* GameMesh; // 0x40
        via::render::MeshMaterialResourceHolder* GameMaterial; // 0x48
        via::render::ShellFurResourceHolder* GameFur; // 0x50
    }; // Size: 0x58

    class Data__ {
    }; // Size: 0x0

    System::Int32__* _IndexList; // 0x50
    chainsaw::TimelineEventMeshChanger::Data__* _DataArray; // 0x58
    bool _IsPlaying; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
