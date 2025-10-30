#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::TimelineEventMeshCatalog::MeshPrefabInfo_;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::TimelineEventMeshCatalog : public chainsaw::AppUserdataBase {
public:
    class MeshPrefabInfo : public via::clr::ManagedObject {
    public:
        via::Prefab* _MeshPrefab; // 0x10
        int32_t _Flag; // 0x18
        int32_t _Priority; // 0x1c
    }; // Size: 0x20

    class MeshPrefabInfo__ {
    }; // Size: 0x0

    class CatalogItem : public chainsaw::AppObjectBase {
    public:
        int32_t _UniqueID; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::TimelineEventMeshCatalog::MeshPrefabInfo_* _MeshInfoList; // 0x18
    }; // Size: 0x20

    class CatalogItem__ {
    }; // Size: 0x0

    class MeshID__ {
    }; // Size: 0x0

    class ApplyFlag__ {
    }; // Size: 0x0

    class MeshIDEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ApplyFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MeshID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::TimelineEventMeshCatalog::CatalogItem__* ResourceArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
