#pragma once
#include ".\AppBehaviorBase.hpp"
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_via::render::Mesh_;
class via::GameObjectRef__;
class System::Collections::Generic::List_1_via::render::CompositeMesh_;
#pragma pack(push, 1)
class chainsaw::SceneMeshCollector : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef__* _ContainedMeshesGameObjectRefList; // 0x50
    System::Collections::Generic::List_1_via::render::CompositeMesh_* _ContainedCompositeMeshesRefList; // 0x58
    System::Collections::Generic::List_1_via::render::Mesh_* _ContainedMeshesRefList; // 0x60
    int32_t _SelfID; // 0x68
    char pad_6c[0x4];
    via::threading::SimpleReaderWriterLock* _MeshRefLockObject; // 0x70
}; // Size: 0x78
#pragma pack(pop)
