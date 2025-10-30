#pragma once
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class via::attribute::DataMemberAttribute : public System::Attribute {
public:
    int32_t _order; // 0x10
}; // Size: 0x14
#pragma pack(pop)
