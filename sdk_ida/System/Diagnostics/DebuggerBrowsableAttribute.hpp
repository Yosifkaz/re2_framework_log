#pragma once
#include "..\Attribute.hpp"
#pragma pack(push, 1)
class System::Diagnostics::DebuggerBrowsableAttribute : public System::Attribute {
public:
    int32_t mState; // 0x10
}; // Size: 0x14
#pragma pack(pop)
