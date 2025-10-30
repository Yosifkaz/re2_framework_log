#pragma once
#include "..\IntPtr.hpp"
#include ".\ParameterInfo.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimeParameterInfo : public System::Reflection::ParameterInfo {
public:
    System::IntPtr _runtimeMethodHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
