#pragma once
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::VitalDamageFlareGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Panel* _MaxFlarePanel; // 0x18
    bool _LoopEndFlag; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
