#pragma once
#include ".\TimelineEventGUIBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::TimelineEventGUI_csa012_logo : public chainsaw::TimelineEventGUIBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _MainPanel; // 0x60
    int32_t _PlayState; // 0x68
    bool _IsShow; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)
