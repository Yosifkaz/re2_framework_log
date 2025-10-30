#pragma once
#include "..\ValueType.hpp"
class System::Type;
class System::Reflection::MethodInfo__;
#pragma pack(push, 1)
class System::Reflection::InterfaceMapping : public System::ValueType {
public:
    System::Type* TargetType; // 0x10
    System::Type* InterfaceType; // 0x18
    System::Reflection::MethodInfo__* TargetMethods; // 0x20
    System::Reflection::MethodInfo__* InterfaceMethods; // 0x28
}; // Size: 0x30
#pragma pack(pop)
