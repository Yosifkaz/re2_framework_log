#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::hid::KeyboardState : public via::clr::ManagedObject {
    char pad_10[0xa8];
}; // Size: 0xb8
#pragma pack(pop)
