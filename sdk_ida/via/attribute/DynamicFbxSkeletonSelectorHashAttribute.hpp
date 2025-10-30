#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::DynamicFbxSkeletonSelectorHashAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* mPropertyName; // 0x10
}; // Size: 0x18
#pragma pack(pop)
