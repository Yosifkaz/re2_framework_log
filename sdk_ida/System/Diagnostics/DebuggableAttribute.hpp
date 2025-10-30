#pragma once
#include "..\Attribute.hpp"
#include "..\Enum.hpp"
#pragma pack(push, 1)
class System::Diagnostics::DebuggableAttribute : public System::Attribute {
public:
    class DebuggingModes__ {
    }; // Size: 0x0

    class DebuggingModes : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
