#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::render::BlendShapeController : public via::Component {
public:
    class LodType__ {
    }; // Size: 0x0

    class BakedTextureSize__ {
    }; // Size: 0x0

    class BakedTextureUV__ {
    }; // Size: 0x0

    class BakedTextureSize : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BakedTextureUV : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LodType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x18];
}; // Size: 0x48
#pragma pack(pop)
