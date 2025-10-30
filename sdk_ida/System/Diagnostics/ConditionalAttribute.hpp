#pragma once
#include "..\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class System::Diagnostics::ConditionalAttribute : public System::Attribute {
public:
    System::String* mCondition; // 0x10
}; // Size: 0x18
#pragma pack(pop)
