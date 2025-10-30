#pragma once
#include ".\Navigation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::navigation::NavigationSurface : public via::navigation::Navigation {
public:
    class PortalOffsetSizeType__ {
    }; // Size: 0x0

    class PortalOffsetDirectionType__ {
    }; // Size: 0x0

    class UnderSearchSettingType__ {
    }; // Size: 0x0

    class LineAdjustSideType__ {
    }; // Size: 0x0

    class UnderSearchSettingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PortalOffsetSizeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PortalOffsetDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LineAdjustSideType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_6d0[0x8a0];
}; // Size: 0xf70
#pragma pack(pop)
