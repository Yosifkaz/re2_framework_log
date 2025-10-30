#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::landscape::GroundManager : public via::Object {
public:
    class GroundPipelineStateType__ {
    }; // Size: 0x0

    class TextureId__ {
    }; // Size: 0x0

    class GroundPipelineStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextureId : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x58];
}; // Size: 0x60
#pragma pack(pop)
