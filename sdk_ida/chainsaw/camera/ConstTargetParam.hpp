#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\via\Quaternion.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::camera::ConstTargetParam : public via::clr::ManagedObject {
public:
    via::GameObject* _ConstObject; // 0x10
    via::Joint* _ConstJoint; // 0x18
    via::vec3 _OffsetPosition; // 0x20
    char pad_3c[0x14];
}; // Size: 0x50
#pragma pack(pop)
