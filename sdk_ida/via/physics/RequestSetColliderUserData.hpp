#pragma once
#include ".\UserData.hpp"
#pragma pack(push, 1)
class via::physics::RequestSetColliderUserData : public via::physics::UserData {
    char pad_10[0x90];
}; // Size: 0xa0
#pragma pack(pop)
