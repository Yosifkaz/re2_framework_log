#pragma once
#include "..\via\Capsule.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AsyncCastBase.hpp"
class via::physics::ShapeCastResult;
#pragma pack(push, 1)
class chainsaw::AsyncCastCapsule : public chainsaw::AsyncCastBase {
public:
    class CastCapsuleQuery : public chainsaw::AppObjectBase {
    public:
        via::vec3 Start; // 0x10
        char pad_2c[0x4];
        via::Capsule Capsule; // 0x30
    }; // Size: 0x6c

    via::physics::ShapeCastResult* _SystemResult_k__BackingField; // 0x10
    chainsaw::AsyncCastCapsule::CastCapsuleQuery* Query; // 0x18
}; // Size: 0x20
#pragma pack(pop)
