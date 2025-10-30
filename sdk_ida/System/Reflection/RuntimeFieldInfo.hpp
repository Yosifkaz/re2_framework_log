#pragma once
#include "..\IntPtr.hpp"
#include ".\FieldInfo.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimeFieldInfo : public System::Reflection::FieldInfo {
public:
    System::IntPtr _runtimeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
