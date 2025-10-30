#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::ColorCorrectLinearParams : public via::clr::ManagedObject {
public:
    class LinearCorrector__ {
    }; // Size: 0x0

    class LinearCorrector : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x60];
}; // Size: 0x70
#pragma pack(pop)
