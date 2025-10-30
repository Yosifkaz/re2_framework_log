#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AabbShape;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::StrategyPointUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint64_t _Attribute; // 0x10
        char pad_18[0x8];
        via::vec3 _Position; // 0x20
        char pad_3c[0x4];
        int32_t _ID; // 0x40
        int32_t _StageID; // 0x44
        chainsaw::StrategyPointUserData::Link__* _Links; // 0x48
        bool _LinkBoundary; // 0x50
        char pad_51[0xf];
    }; // Size: 0x60

    class Data__ {
    }; // Size: 0x0

    class VoxelTree : public chainsaw::AppObjectBase {
    public:
        chainsaw::AabbShape* _AABB; // 0x10
        System::Int32__* _NodeIDs; // 0x18
        chainsaw::StrategyPointUserData::VoxelTree__* _Voxels; // 0x20
    }; // Size: 0x28

    class VoxelTree__ {
    }; // Size: 0x0

    class Link : public chainsaw::AppObjectBase {
    public:
        int32_t _ID; // 0x10
        int32_t _StageID; // 0x14
        uint64_t _Attribute; // 0x18
    }; // Size: 0x20

    class Link__ {
    }; // Size: 0x0

    class Data____ {
    }; // Size: 0x0

    class Link____ {
    }; // Size: 0x0

    int32_t _GroupID; // 0x20
    int32_t _StageID; // 0x24
    chainsaw::StrategyPointUserData::Data__* _Nodes; // 0x28
    chainsaw::StrategyPointUserData::VoxelTree* _Tree; // 0x30
    int32_t _MaxLevel; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
