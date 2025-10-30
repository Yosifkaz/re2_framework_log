#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::sound::SoundTriggerElement : public via::clr::ManagedObject {
public:
    class PositionType__ {
    }; // Size: 0x0

    class PositionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)
