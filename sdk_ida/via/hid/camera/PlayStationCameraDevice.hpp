#pragma once
#include "..\NativeDeviceBase.hpp"
#pragma pack(push, 1)
class via::hid::camera::PlayStationCameraDevice : public via::hid::NativeDeviceBase {
    char pad_f8[0x5c8];
}; // Size: 0x6c0
#pragma pack(pop)
