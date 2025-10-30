#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::landscape::layer::LandformBaseLayer : public via::clr::ManagedObject {
public:
    class Priority__ {
    }; // Size: 0x0

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x70];
}; // Size: 0x80
#pragma pack(pop)
