#pragma once
#include "..\..\vec2.hpp"
#include "..\..\UserData.hpp"
#pragma pack(push, 1)
class via::effect::script::VolumeDecalOrder : public via::UserData {
public:
    via::vec2 Size; // 0x20
    char pad_38[0x8];
}; // Size: 0x40
#pragma pack(pop)
