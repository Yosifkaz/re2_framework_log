#pragma once
#include "..\..\Attribute.hpp"
#pragma pack(push, 1)
class System::Runtime::CompilerServices::RuntimeCompatibilityAttribute : public System::Attribute {
public:
    bool mWrapNonExceptionThrows; // 0x10
}; // Size: 0x11
#pragma pack(pop)
