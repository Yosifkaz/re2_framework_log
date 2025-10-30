#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::puppet::SyncStateMessage : public via::clr::ManagedObject {
    char pad_10[0x8f0];
}; // Size: 0x900
#pragma pack(pop)
