#pragma once
#include "Reflection\TypeInfo.hpp"
#include ".\IntPtr.hpp"
#pragma pack(push, 1)
class System::RuntimeType : public System::Reflection::TypeInfo {
public:
    System::IntPtr _runtimeTypeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
