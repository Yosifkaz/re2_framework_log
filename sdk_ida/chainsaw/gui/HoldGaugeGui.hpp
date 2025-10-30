#pragma once
#include "..\..\via\vec3.hpp"
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::HoldGaugeGui : public chainsaw::AppObjectBase {
public:
    class RootPanelState__ {
    }; // Size: 0x0

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _BtnIconPanel; // 0x18
    via::gui::Text* _DescText; // 0x20
    char pad_28[0x8];
    via::vec3 _RootPanelDefaultPos; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
