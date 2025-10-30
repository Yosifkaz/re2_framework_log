#pragma once
#include "..\..\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::character::ch1f5z1::HangJoint : public chainsaw::AppObjectBase {
public:
    System::String* _JointName; // 0x10
    uint32_t _Parts; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
