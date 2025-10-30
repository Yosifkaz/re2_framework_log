#pragma once
#include ".\ServiceBase.hpp"
#pragma pack(push, 1)
class via::network::AchievementsBase : public via::network::ServiceBase {
    char pad_50[0x68];
}; // Size: 0xb8
#pragma pack(pop)
