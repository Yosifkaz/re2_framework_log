#pragma once
#include "..\IntPtr.hpp"
#include ".\ConstructorInfo.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimeConstructorInfo : public System::Reflection::ConstructorInfo {
public:
    System::IntPtr _runtimeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
