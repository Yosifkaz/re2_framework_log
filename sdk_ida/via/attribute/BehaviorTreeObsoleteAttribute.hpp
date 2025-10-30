#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::BehaviorTreeObsoleteAttribute : public via::attribute::DevelopAttribute {
public:
    System::String* mWarningStr; // 0x10
}; // Size: 0x18
#pragma pack(pop)
