#pragma once
#include "..\IntPtr.hpp"
#include ".\Module.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimeModule : public System::Reflection::Module {
public:
    System::IntPtr _runtimeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
