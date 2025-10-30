#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::WeaponEquipParam : public chainsaw::AppObjectBase {
public:
    System::String* ParentJointName; // 0x10
    char pad_18[0x8];
    via::vec3 LocalPosition; // 0x20
    char pad_3c[0x4];
    via::vec3 LocalScale; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
