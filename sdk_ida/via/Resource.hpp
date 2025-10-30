#pragma once
#include ".\Object.hpp"
#pragma pack(push, 1)
class via::Resource : public via::Object {
    char pad_8[0x48];
}; // Size: 0x50
#pragma pack(pop)
