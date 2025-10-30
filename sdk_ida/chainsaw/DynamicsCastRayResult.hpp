#pragma once
#include "..\via\dynamics\ShapeKey.hpp"
#include "..\via\dynamics\RigidBodyId.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class via::Component;
#pragma pack(push, 1)
class chainsaw::DynamicsCastRayResult : public chainsaw::AppObjectBase {
public:
    via::GameObject* _GameObject_k__BackingField; // 0x10
    via::Component* _RigidBodyComponent_k__BackingField; // 0x18
    via::dynamics::RigidBodyId _RigidBodyId_k__BackingField; // 0x20
    char pad_34[0xc];
    via::vec3 _Position_k__BackingField; // 0x40
    char pad_5c[0x4];
    float _Radius_k__BackingField; // 0x60
    char pad_64[0xc];
}; // Size: 0x70
#pragma pack(pop)
