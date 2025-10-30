#pragma once
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::fsm::TreeObject : public via::Object {
    char pad_8[0xd0];
}; // Size: 0xd8
#pragma pack(pop)
