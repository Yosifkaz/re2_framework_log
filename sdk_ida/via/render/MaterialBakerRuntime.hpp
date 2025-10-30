#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::MaterialBakerRuntime : public via::Component {
public:
    class BakedTextureSize__ {
    }; // Size: 0x0

    class BakedTextureFormat__ {
    }; // Size: 0x0

    class BakedTextureFormat : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BakedTextureSize : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)
