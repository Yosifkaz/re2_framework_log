#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::IkAttitudeUpLowJointDefine : public chainsaw::AppObjectBase {
public:
    chainsaw::NameHash* _HeadJointName; // 0x10
    chainsaw::NameHash* _Spine1JointName; // 0x18
    chainsaw::NameHash* _HipJointName; // 0x20
    chainsaw::NameHash* _LeftFootJointName; // 0x28
    chainsaw::NameHash* _RightFootJointName; // 0x30
    char pad_38[0x8];
    via::vec3 _HeadOffsetPos; // 0x40
    char pad_5c[0x10];
}; // Size: 0x6c
#pragma pack(pop)
