#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::network::NetworkEntry : public via::Entry {
    char pad_8[0xa88];
}; // Size: 0xa90
#pragma pack(pop)
