#pragma once
#include "..\via\AABB.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class SpaceInfoKey__;
#pragma pack(push, 1)
class chainsaw::SpaceInfoForEnvSceneDB : public chainsaw::AppUserdataBase {
public:
    class BoxData : public via::clr::ManagedObject {
    public:
        uint32_t Idx; // 0x10
        char pad_14[0xc];
        via::AABB Box; // 0x20
    }; // Size: 0x5c

    class BoxData__ {
    }; // Size: 0x0

    class SpaceData : public via::clr::ManagedObject {
    public:
        int32_t stageID; // 0x10
        char pad_14[0x4];
        chainsaw::SpaceInfoForEnvSceneDB::BoxData__* BoxList; // 0x18
    }; // Size: 0x20

    class SpaceData__ {
    }; // Size: 0x0

    via::AABB StageAABB; // 0x20
}; // Size: 0x5c
#pragma pack(pop)
