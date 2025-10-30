#pragma once
#include "..\Size.hpp"
#include "..\vec3.hpp"
#include "..\Color.hpp"
#include "..\Behavior.hpp"
#include "..\..\System\Enum.hpp"
class System::String;
class DebugDrawContext;
#pragma pack(push, 1)
class via::gui::Memo : public via::Behavior {
public:
    class MemoRotationType__ {
    }; // Size: 0x0

    class MemoRotationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    via::vec3 Offset; // 0x50
    char pad_6c[0x4];
    int32_t Alignment; // 0x70
    bool DepthTest; // 0x74
    bool CoordCorrection; // 0x75
    char pad_76[0x2];
    int32_t RotationType; // 0x78
    char pad_7c[0x4];
    via::vec3 RotationOffset; // 0x80
    char pad_9c[0x4];
    via::gui::debug::DebugDrawContext* Context; // 0xa0
    char pad_a8[0x8];
}; // Size: 0xb0
#pragma pack(pop)
