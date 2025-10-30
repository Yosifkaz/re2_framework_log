#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::userdata::UserDataEntry : public via::Entry {
    char pad_8[0x50];
}; // Size: 0x58
#pragma pack(pop)
