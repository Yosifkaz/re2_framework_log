#pragma once
#include "..\UserData.hpp"
#pragma pack(push, 1)
class via::dynamics::LiquidUserData : public via::UserData {
    char pad_20[0x30];
}; // Size: 0x50
#pragma pack(pop)
