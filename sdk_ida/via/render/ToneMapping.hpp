#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::ToneMapping : public via::Component {
public:
    class AutoExposure__ {
    }; // Size: 0x0

    class AutoExposureReferenceLuminance__ {
    }; // Size: 0x0

    class Vignetting__ {
    }; // Size: 0x0

    class TemporalAAAlgorithm__ {
    }; // Size: 0x0

    class TemporalAA__ {
    }; // Size: 0x0

    class NeighborhoodClamp__ {
    }; // Size: 0x0

    class ExportImageEncodeType__ {
    }; // Size: 0x0

    class AutoExposure : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NeighborhoodClamp : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TemporalAA : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TemporalAAAlgorithm : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Vignetting : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AutoExposureReferenceLuminance : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ExportImageEncodeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
