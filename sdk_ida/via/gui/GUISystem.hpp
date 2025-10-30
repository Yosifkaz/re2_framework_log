#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::gui::GUISystem : public via::Object {
public:
    class TextureViewerType__ {
    }; // Size: 0x0

    class TextureViewerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x248];
}; // Size: 0x250
#pragma pack(pop)
