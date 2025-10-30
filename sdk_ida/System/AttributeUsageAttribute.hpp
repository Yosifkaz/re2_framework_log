#pragma once
#include ".\Attribute.hpp"
#pragma pack(push, 1)
class System::AttributeUsageAttribute : public System::Attribute {
public:
    int32_t mAttributeTarget; // 0x10
    bool mAllowMultiple; // 0x14
    bool mInherited; // 0x15
    char pad_16[0x2];
}; // Size: 0x18
#pragma pack(pop)
