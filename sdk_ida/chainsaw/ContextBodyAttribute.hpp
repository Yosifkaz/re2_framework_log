#pragma once
#include "..\System\Attribute.hpp"
#pragma pack(push, 1)
class chainsaw::ContextBodyAttribute : public System::Attribute {
public:
    bool get; // 0x10
    bool set; // 0x11
}; // Size: 0x12
#pragma pack(pop)
