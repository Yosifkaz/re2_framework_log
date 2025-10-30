#pragma once
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class via::attribute::InstanceGuidAttribute : public System::Attribute {
public:
    bool mInherit; // 0x10
}; // Size: 0x11
#pragma pack(pop)
