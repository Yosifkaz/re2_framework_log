#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::BoundingVolume : public via::clr::ManagedObject {
public:
    class VolumeType__ {
    }; // Size: 0x0

    class VolumeType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x30];
}; // Size: 0x40
#pragma pack(pop)
