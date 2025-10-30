#pragma once
#include ".\TypeInfo.hpp"
class System::Type;
#pragma pack(push, 1)
class System::Reflection::TypeDelegator : public System::Reflection::TypeInfo {
public:
    System::Type* typeImpl; // 0x10
}; // Size: 0x18
#pragma pack(pop)
