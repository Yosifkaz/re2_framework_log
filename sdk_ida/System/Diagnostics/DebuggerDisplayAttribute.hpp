#pragma once
#include "..\Attribute.hpp"
class System::String;
class System::Type;
#pragma pack(push, 1)
class System::Diagnostics::DebuggerDisplayAttribute : public System::Attribute {
public:
    System::String* mName; // 0x10
    System::String* mValue; // 0x18
    System::String* mType; // 0x20
    System::String* mTargetName; // 0x28
    System::Type* mTarget; // 0x30
}; // Size: 0x38
#pragma pack(pop)
