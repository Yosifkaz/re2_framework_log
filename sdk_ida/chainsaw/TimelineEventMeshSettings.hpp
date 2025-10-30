#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::ShellFurResourceHolder;
class via::render::MeshResourceHolder;
class System::String;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMeshSettings::MeshInfo_;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventMeshSettings : public chainsaw::AppBehaviorBase {
public:
    class MeshInfo : public via::clr::ManagedObject {
    public:
        via::render::MeshResourceHolder* _Mesh; // 0x10
        via::render::MeshMaterialResourceHolder* _Material; // 0x18
        via::render::ShellFurResourceHolder* _Fur; // 0x20
        bool _UseGameMesh; // 0x28
        bool _UseGameMaterial; // 0x29
        bool _UseGameFur; // 0x2a
        char pad_2b[0x5];
    }; // Size: 0x30

    class MeshInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::TimelineEventMeshSettings::MeshInfo_* _MeshInfoList; // 0x50
    System::String* _MeshChangeObjectName; // 0x58
    int32_t _MeshID; // 0x60
    int32_t _Count; // 0x64
}; // Size: 0x68
#pragma pack(pop)
