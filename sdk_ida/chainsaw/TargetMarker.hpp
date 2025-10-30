#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::Joint__;
class System::String;
class System::UInt32__;
class System::String__;
#pragma pack(push, 1)
class chainsaw::TargetMarker : public chainsaw::AppBehaviorBase {
public:
    via::Joint__* _TargetJoints_k__BackingField; // 0x50
    System::String* _Tag_k__BackingField; // 0x58
    bool _IsRegistered_k__BackingField; // 0x60
    char pad_61[0x7];
    System::UInt32__* TargetJointHashes; // 0x68
    System::String__* _TargetJointNames; // 0x70
    bool _UseTargetJoint; // 0x78
    char pad_79[0x7];
    via::vec3 _TargetOffset; // 0x80
}; // Size: 0x9c
#pragma pack(pop)
