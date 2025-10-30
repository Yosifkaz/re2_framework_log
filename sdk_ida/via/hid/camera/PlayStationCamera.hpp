#pragma once
#include "..\DeviceServiceBase.hpp"
#pragma pack(push, 1)
class via::hid::camera::PlayStationCamera : public via::hid::DeviceServiceBase {
    char pad_10[0x1a0];
}; // Size: 0x1b0
#pragma pack(pop)
