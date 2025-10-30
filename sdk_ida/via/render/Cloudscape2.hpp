#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::Cloudscape2 : public via::Component {
public:
    class WeatherType__ {
    }; // Size: 0x0

    class Resolution__ {
    }; // Size: 0x0

    class IBLResolution__ {
    }; // Size: 0x0

    class DistantStyle__ {
    }; // Size: 0x0

    class JitterType__ {
    }; // Size: 0x0

    class DistantStyle : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IBLResolution : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JitterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Resolution : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WeatherType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x390];
}; // Size: 0x3c0
#pragma pack(pop)
