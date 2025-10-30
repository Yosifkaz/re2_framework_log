#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\TimelineEventGUI_Common.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::TimelineEventGUI_sm61_315 : public chainsaw::TimelineEventGUI_Common {
public:
    class PanelCountdown : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
        via::gui::Text* _TextCountNum; // 0x18
    }; // Size: 0x20

    class TimerState__ {
    }; // Size: 0x0

    class TimerState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _CurrentTime_k__BackingField; // 0x88
    int32_t _CurrTimerState_k__BackingField; // 0x8c
    bool _IsPlayEvent_k__BackingField; // 0x90
    char pad_91[0x3];
    float _StartTime; // 0x94
    chainsaw::TimelineEventGUI_sm61_315::PanelCountdown* _PanelCountdown; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
