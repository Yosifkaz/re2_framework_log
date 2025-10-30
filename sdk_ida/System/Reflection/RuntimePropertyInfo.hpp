#pragma once
#include "..\IntPtr.hpp"
#include ".\PropertyInfo.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimePropertyInfo : public System::Reflection::PropertyInfo {
public:
    System::IntPtr _runtimeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
