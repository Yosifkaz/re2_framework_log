#pragma once
#include "..\via\vec3.hpp"
#include "..\via\AABB.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::List_1_chainsaw::MapStructureInfo::NavimeshNodeIndex_;
class System::Collections::Generic::List_1_chainsaw::StageIdentifier_;
class chainsaw::NavigationMapClient;
class chainsaw::StageIdentifier;
class System::Collections::Generic::List_1_chainsaw::MapStructureInfo::NeighbourInfo_;
#pragma pack(push, 1)
class chainsaw::MapStructureInfo : public via::clr::ManagedObject {
public:
    class NavimeshNodeIdentifier : public via::clr::ManagedObject {
    public:
        chainsaw::NavigationMapClient* _Navimap_k__BackingField; // 0x10
        uint32_t _NodeIndex_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class NavimeshNodeIndex : public via::clr::ManagedObject {
    public:
        chainsaw::MapStructureInfo::NavimeshNodeIdentifier* Identifier; // 0x10
        char pad_18[0x8];
        via::vec3 _Position_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class NavimeshNodeIndex__ {
    }; // Size: 0x0

    class NeighbourInfo : public via::clr::ManagedObject {
    public:
        chainsaw::StageIdentifier* NeighbourMap; // 0x10
        System::Collections::Generic::List_1_via::vec3_* GatePosition; // 0x18
        System::Collections::Generic::List_1_via::vec3_* OuterPosition; // 0x20
        char pad_28[0x8];
        via::AABB GateRange; // 0x30
        char pad_6c[0x4];
        bool DebugDraw; // 0x70
        char pad_71[0x1b];
    }; // Size: 0x8c

    class NeighbourInfo__ {
    }; // Size: 0x0

    chainsaw::StageIdentifier* MyMap; // 0x10
    System::Collections::Generic::List_1_chainsaw::MapStructureInfo::NavimeshNodeIndex_* MyselfNodeList; // 0x18
    via::AABB MyselfRange; // 0x20
}; // Size: 0x5c
#pragma pack(pop)
