#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::GameObject;
class via::Joint;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::ExtraJoint : public chainsaw::AppObjectBase {
public:
    class Parameter : public chainsaw::AppObjectBase {
    public:
        via::vec3 LocalPosition; // 0x10
        char pad_2c[0x4];
        via::vec3 LocalScale; // 0x30
        char pad_4c[0x4];
    }; // Size: 0x50

    via::GameObject* _GameObject_k__BackingField; // 0x10
    via::motion::Motion* _Motion_k__BackingField; // 0x18
    via::Joint* _Parent; // 0x20
    chainsaw::ExtraJoint::Parameter* _Param; // 0x28
    int32_t _ParentIndex; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
