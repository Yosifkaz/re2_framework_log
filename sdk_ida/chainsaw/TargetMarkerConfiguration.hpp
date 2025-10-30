#pragma once
#include "..\via\vec3.hpp"
#include ".\ConfigurationUnit.hpp"
class System::UInt32__;
class System::String__;
#pragma pack(push, 1)
class chainsaw::TargetMarkerConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0xf];
    via::vec3 _TargetOffset; // 0x20
    char pad_3c[0x4];
    bool _UseTargetJoint; // 0x40
    char pad_41[0xf];
}; // Size: 0x50
#pragma pack(pop)
