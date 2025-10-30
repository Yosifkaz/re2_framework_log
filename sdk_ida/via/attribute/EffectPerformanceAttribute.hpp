#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::EffectPerformanceAttribute : public via::attribute::DevelopAttribute {
public:
    uint32_t _Level_k__BackingField; // 0x10
    char pad_14[0x4];
    System::String* _Description_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
