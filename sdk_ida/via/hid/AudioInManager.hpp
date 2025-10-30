#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::hid::AudioInManager : public via::Object {
public:
    class AUDIO_IN_TYPE__ {
    }; // Size: 0x0

    class AUDIO_IN_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x28];
}; // Size: 0x30
#pragma pack(pop)
