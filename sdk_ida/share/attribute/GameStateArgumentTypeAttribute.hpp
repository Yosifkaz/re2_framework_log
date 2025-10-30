#pragma once
#include "..\..\System\Attribute.hpp"
class System::Type;
#pragma pack(push, 1)
class share::attribute::GameStateArgumentTypeAttribute : public System::Attribute {
public:
    System::Type* ArgumentType; // 0x10
}; // Size: 0x18
#pragma pack(pop)
