#pragma once
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::userdata::GlobalUserData : public via::Object {
    char pad_8[0x2f8];
}; // Size: 0x300
#pragma pack(pop)
