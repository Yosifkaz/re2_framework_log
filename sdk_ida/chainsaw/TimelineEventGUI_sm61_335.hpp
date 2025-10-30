#pragma once
#include ".\TimelineEventGUIBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::TimelineEventGUI_sm61_335 : public chainsaw::TimelineEventGUIBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Visible; // 0x60
    char pad_61[0x7];
    via::gui::Panel* _Outer; // 0x68
    via::gui::Panel* _Circle; // 0x70
    via::gui::Panel* _Triangle; // 0x78
    via::gui::Panel* _MainPanel; // 0x80
    int32_t _PlayState; // 0x88
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
