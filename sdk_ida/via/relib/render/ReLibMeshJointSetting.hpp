#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_via::relib::render::ReLibMeshJointSetting::cJointParam_;
#pragma pack(push, 1)
class via::relib::render::ReLibMeshJointSetting : public via::Behavior {
public:
    class cJointParam : public via::clr::ManagedObject {
    public:
        via::vec3 Pos; // 0x10
        char pad_2c[0x4];
        via::Quaternion Rotation; // 0x30
    }; // Size: 0x50

    class cJointParam__ {
    }; // Size: 0x0

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::relib::render::ReLibMeshJointSetting::cJointParam_* _JointParams; // 0x50
}; // Size: 0x58
#pragma pack(pop)
