#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::rds::rdsEntry : public via::Entry {
    char pad_8[0x80];
}; // Size: 0x88
#pragma pack(pop)
