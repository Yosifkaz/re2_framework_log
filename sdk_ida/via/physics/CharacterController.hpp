#pragma once
#include ".\CollidableBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::physics::CharacterController : public via::physics::CollidableBase {
public:
    class State__ {
    }; // Size: 0x0

    class ContactType__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ContactType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_70[0x260];
}; // Size: 0x2d0
#pragma pack(pop)
