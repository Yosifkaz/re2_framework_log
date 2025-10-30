#pragma once
#include ".\TimelineEventGUIBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::TimelineEvntGUI_sm84_321 : public chainsaw::TimelineEventGUIBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _Switch; // 0x60
    int32_t _PlayState; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
