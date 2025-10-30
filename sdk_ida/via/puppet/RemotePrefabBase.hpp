#pragma once
#include "..\network\AutoMasterBase.hpp"
#pragma pack(push, 1)
class via::puppet::RemotePrefabBase : public via::network::AutoMasterBase {
    char pad_130[0xb050];
}; // Size: 0xb180
#pragma pack(pop)
