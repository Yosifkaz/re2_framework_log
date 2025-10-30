#pragma once
#include "..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ContextUpdateAttribute : public System::Attribute {
public:
    System::String* PropertyName; // 0x10
    int32_t Timing; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
