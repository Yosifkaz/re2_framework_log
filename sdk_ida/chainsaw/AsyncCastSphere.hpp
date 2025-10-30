#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Sphere.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AsyncCastBase.hpp"
class via::physics::ShapeCastResult;
#pragma pack(push, 1)
class chainsaw::AsyncCastSphere : public chainsaw::AsyncCastBase {
public:
    class CastSphereQuery : public chainsaw::AppObjectBase {
    public:
        via::vec3 Start; // 0x10
        char pad_2c[0x4];
        via::Sphere Sphere; // 0x30
    }; // Size: 0x5c

    via::physics::ShapeCastResult* _SystemResult_k__BackingField; // 0x10
    chainsaw::AsyncCastSphere::CastSphereQuery* Query; // 0x18
}; // Size: 0x20
#pragma pack(pop)
