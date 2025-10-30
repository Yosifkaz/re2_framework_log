#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AcJoint;
#pragma pack(push, 1)
class chainsaw::AcTargetJointHolder : public chainsaw::AppObjectBase {
public:
    chainsaw::AcJoint* _RootJoint; // 0x10
    chainsaw::AcJoint* _TargetJoint; // 0x18
    via::vec3 _Center; // 0x20
    char pad_3c[0x10];
}; // Size: 0x4c
#pragma pack(pop)
