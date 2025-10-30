#pragma once
#include ".\Navigation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::navigation::NavigationVolumeSpace : public via::navigation::Navigation {
public:
    class ShapeType__ {
    }; // Size: 0x0

    class ShapeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_6d0[0x790];
}; // Size: 0xe60
#pragma pack(pop)
