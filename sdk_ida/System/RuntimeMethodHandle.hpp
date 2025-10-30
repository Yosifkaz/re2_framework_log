#pragma once
#include ".\IntPtr.hpp"
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::RuntimeMethodHandle : public System::ValueType {
public:
    System::IntPtr mValue; // 0x10
}; // Size: 0x28
#pragma pack(pop)
