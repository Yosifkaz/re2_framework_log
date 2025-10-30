#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\via\Quaternion.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class via::GameObject;
class System::String;
#pragma pack(push, 1)
class chainsaw::camera::LookAtTargetParam : public via::clr::ManagedObject {
public:
    via::GameObject* _TargetObject; // 0x10
    System::String* _TargetJointName; // 0x18
    via::vec3 _OffsetPosition; // 0x20
    char pad_3c[0x4];
    bool _IsWorldOffSet; // 0x40
    char pad_41[0xf];
}; // Size: 0x50
#pragma pack(pop)
