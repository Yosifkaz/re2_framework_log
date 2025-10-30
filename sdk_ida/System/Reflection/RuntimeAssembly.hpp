#pragma once
#include "..\IntPtr.hpp"
#include ".\Assembly.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimeAssembly : public System::Reflection::Assembly {
public:
    System::IntPtr _runtimeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
