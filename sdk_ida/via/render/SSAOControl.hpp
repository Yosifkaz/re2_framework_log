#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::SSAOControl : public via::Component {
public:
    class SSAOAlgorithm__ {
    }; // Size: 0x0

    class SampleQuality__ {
    }; // Size: 0x0

    class FilterQuality__ {
    }; // Size: 0x0

    class FilterQuality : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SSAOAlgorithm : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SampleQuality : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x50];
}; // Size: 0x80
#pragma pack(pop)
