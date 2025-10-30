#pragma once
#include "..\via\vec3.hpp"
#include "..\via\physics\ShapeKey.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\physics\ContactPoint.hpp"
class via::GameObject;
class via::physics::Shape;
class via::physics::UserData;
class via::physics::Collidable;
#pragma pack(push, 1)
class chainsaw::CastResult : public chainsaw::AppObjectBase {
public:
    via::GameObject* _GameObject_k__BackingField; // 0x10
    char pad_18[0x8];
    via::vec3 _Position_k__BackingField; // 0x20
    char pad_3c[0x4];
    uint32_t _FilterMaskBits_k__BackingField; // 0x40
    via::physics::ShapeKey _ShapeKey_k__BackingField; // 0x44
    char pad_58[0x8];
    via::vec3 _ShapeNormal_k__BackingField; // 0x60
    char pad_7c[0x4];
    via::physics::Collidable* _Collidable_k__BackingField; // 0x80
    char pad_88[0x8];
    via::physics::ContactPoint _ContactPoint_k__BackingField; // 0x90
}; // Size: 0xe0
#pragma pack(pop)
