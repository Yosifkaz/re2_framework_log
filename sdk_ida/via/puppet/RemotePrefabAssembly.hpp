#pragma once
#include ".\RemotePrefabBase.hpp"
#pragma pack(push, 1)
class via::puppet::RemotePrefabAssembly : public via::puppet::RemotePrefabBase {
    char pad_b180[0x80];
}; // Size: 0xb200
#pragma pack(pop)
