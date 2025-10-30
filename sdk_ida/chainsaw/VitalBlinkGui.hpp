#pragma once
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::VitalBlinkGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    bool _LoopEndFlag; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
