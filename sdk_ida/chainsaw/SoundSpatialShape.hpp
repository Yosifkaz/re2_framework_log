#pragma once
#include "..\via\AABB.hpp"
#include "..\via\Area.hpp"
#include "..\via\OBB.hpp"
#include "..\via\Sphere.hpp"
#include "..\via\Capsule.hpp"
#include "..\System\Enum.hpp"
#include "..\soundlib\SoundObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundSpatialShape : public soundlib::SoundObjectBase {
public:
    class ShapeType__ {
    }; // Size: 0x0

    class ShapeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ShapeType; // 0x10
    char pad_14[0xc];
    via::AABB _AABB; // 0x20
    char pad_5c[0x34];
    via::Sphere _Sphere; // 0x90
    char pad_bc[0x14];
    via::Area _Area; // 0xd0
    via::AABB _OriginAABB; // 0x110
    char pad_14c[0x34];
    via::Area _OriginArea; // 0x180
}; // Size: 0x1c0
#pragma pack(pop)
