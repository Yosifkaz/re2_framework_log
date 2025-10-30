#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::autoplay::AutoPlayManager : public via::Object {
public:
    class AutoPlayStatus__ {
    }; // Size: 0x0

    class AutoPlayStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x1f8];
}; // Size: 0x200
#pragma pack(pop)
