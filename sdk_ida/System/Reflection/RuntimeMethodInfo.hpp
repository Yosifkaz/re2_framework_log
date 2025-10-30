#pragma once
#include "..\IntPtr.hpp"
#include ".\MethodInfo.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimeMethodInfo : public System::Reflection::MethodInfo {
public:
    System::IntPtr _runtimeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
