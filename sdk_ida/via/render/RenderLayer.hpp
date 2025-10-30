#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::render::RenderLayer : public via::clr::ManagedObject {
public:
    class Priority__ {
    }; // Size: 0x0

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x78];
}; // Size: 0x88
#pragma pack(pop)
