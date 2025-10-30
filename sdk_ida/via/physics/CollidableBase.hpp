#pragma once
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::physics::CollidableBase : public via::Component {
    char pad_30[0x40];
}; // Size: 0x70
#pragma pack(pop)
