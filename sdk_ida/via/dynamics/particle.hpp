#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::dynamics::particle : public via::clr::ManagedObject {
public:
    class RigidBodyState__ {
    }; // Size: 0x0

    class RigidBodyState : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
