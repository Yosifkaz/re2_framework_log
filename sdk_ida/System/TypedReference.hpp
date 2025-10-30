#pragma once
#include ".\IntPtr.hpp"
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::TypedReference : public System::ValueType {
public:
    System::IntPtr mValue; // 0x10
    char pad_28[0x8];
}; // Size: 0x30
#pragma pack(pop)
