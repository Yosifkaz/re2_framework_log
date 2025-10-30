#pragma once
#include "..\ExternParameter.hpp"
class System::String;
#pragma pack(push, 1)
class via::effect::script::EffectCustomExternParameter : public via::effect::ExternParameter {
public:
    char pad_48[0x8];
    uint32_t ResourceIndex; // 0x50
    bool AllResource; // 0x54
    char pad_55[0x3];
    System::String* ResourceName; // 0x58
}; // Size: 0x60
#pragma pack(pop)
