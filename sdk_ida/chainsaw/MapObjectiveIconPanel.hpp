#pragma once
#include ".\MapIconPanelBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::MapObjectiveIconPanel : public chainsaw::MapIconPanelBase {
public:
    class InOutState__ {
    }; // Size: 0x0

    class InOutState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* ArrowPanel; // 0x30
    int32_t inOut; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
