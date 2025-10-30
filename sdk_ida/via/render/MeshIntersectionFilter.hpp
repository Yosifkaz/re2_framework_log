#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::MeshIntersectionFilter : public via::clr::ManagedObject {
public:
    class InitialState__ {
    }; // Size: 0x0

    class InitialState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x138];
}; // Size: 0x148
#pragma pack(pop)
