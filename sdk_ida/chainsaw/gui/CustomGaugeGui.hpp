#pragma once
#include "..\..\System\Enum.hpp"
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::CustomGaugeGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class BarGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
    }; // Size: 0x18

    class BarGui__ {
    }; // Size: 0x0

    class RootState__ {
    }; // Size: 0x0

    class StatePattern__ {
    }; // Size: 0x0

    class StatePattern : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::CustomGaugeGui::BarGui__* _BarGuis; // 0x18
}; // Size: 0x20
#pragma pack(pop)
