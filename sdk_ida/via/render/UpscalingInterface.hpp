#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::render::UpscalingInterface : public via::Object {
public:
    class UpscalingAlgorithm__ {
    }; // Size: 0x0

    class UpscalingAlgorithm : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x8];
}; // Size: 0x10
#pragma pack(pop)
