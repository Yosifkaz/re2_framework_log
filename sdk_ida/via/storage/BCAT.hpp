#pragma once
#include ".\Service.hpp"
#pragma pack(push, 1)
class via::storage::BCAT : public via::storage::Service {
    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
