#pragma once
#include ".\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class System::ObsoleteAttribute : public System::Attribute {
public:
    System::String* mMessage; // 0x10
    bool mError; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
