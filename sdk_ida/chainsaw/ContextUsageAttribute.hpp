#pragma once
#include "..\System\Attribute.hpp"
#pragma pack(push, 1)
class chainsaw::ContextUsageAttribute : public System::Attribute {
public:
    int32_t Flags; // 0x10
}; // Size: 0x14
#pragma pack(pop)
