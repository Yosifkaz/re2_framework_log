#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::DynamicsMaterialUserdata : public chainsaw::AppUserdataBase {
public:
    class MaterialType__ {
    }; // Size: 0x0

    class MaterialType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Material; // 0x20
}; // Size: 0x24
#pragma pack(pop)
