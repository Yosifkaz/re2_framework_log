#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Cone.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::collision::GimmickSensorUserData;
#pragma pack(push, 1)
class chainsaw::PickedUpBase : public via::clr::ManagedObject {
public:
    class TerrainHitResult : public chainsaw::AppObjectBase {
    public:
        via::vec3 From; // 0x10
        char pad_2c[0x4];
        via::vec3 Hit; // 0x30
    }; // Size: 0x4c

    class CollisionHitWork : public chainsaw::AppObjectBase {
    public:
        bool Request; // 0x10
        bool Result; // 0x11
    }; // Size: 0x12

    class CollisionHitWork__ {
    }; // Size: 0x0

    class ConeData : public chainsaw::AppObjectBase {
    public:
        via::Cone Shape; // 0x10
    }; // Size: 0x4c

}; // Size: 0x10
#pragma pack(pop)
