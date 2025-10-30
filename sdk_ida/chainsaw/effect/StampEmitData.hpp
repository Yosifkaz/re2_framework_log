#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::effect::StampEmitData : public System::ValueType {
public:
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
    via::vec3 Direction; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
