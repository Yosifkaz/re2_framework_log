#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::hid::NativeDeviceBase : public via::clr::ManagedObject {
    char pad_10[0xe8];
}; // Size: 0xf8
#pragma pack(pop)
