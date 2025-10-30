#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::Type;
#pragma pack(push, 1)
class via::attribute::GameObjectRefEditAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::Type* _targetType; // 0x10
}; // Size: 0x18
#pragma pack(pop)
