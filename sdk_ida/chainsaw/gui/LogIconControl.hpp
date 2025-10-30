#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::LogIconControl : public chainsaw::AppObjectBase {
public:
    class StateName__ {
    }; // Size: 0x0

    class StateName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* Root; // 0x10
    via::gui::Texture* IconTexture; // 0x18
}; // Size: 0x20
#pragma pack(pop)
