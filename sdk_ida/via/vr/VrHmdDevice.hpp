#pragma once
#include ".\VrDevice.hpp"
#pragma pack(push, 1)
class via::vr::VrHmdDevice : public via::vr::VrDevice {
    char pad_110[0x290];
}; // Size: 0x3a0
#pragma pack(pop)
