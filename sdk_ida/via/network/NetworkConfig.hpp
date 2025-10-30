#pragma once
#include "..\Resource.hpp"
#pragma pack(push, 1)
class via::network::NetworkConfig : public via::Resource {
    char pad_50[0xc0];
}; // Size: 0x110
#pragma pack(pop)
