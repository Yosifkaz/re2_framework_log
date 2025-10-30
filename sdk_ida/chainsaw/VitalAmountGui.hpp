#pragma once
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Circle;
class System::Action;
#pragma pack(push, 1)
class chainsaw::VitalAmountGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class AmountStatusGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        float _CurrMaxFrame_k__BackingField; // 0x10
        float _CurrRate_k__BackingField; // 0x14
        float _CurrTargetRate_k__BackingField; // 0x18
        float _CurrRateDiff_k__BackingField; // 0x1c
        float _CurrVirtualMinFrame_k__BackingField; // 0x20
        float _CurrVirtualMaxFrame_k__BackingField; // 0x24
        via::gui::Panel* _RootPanel; // 0x28
        via::gui::Circle* _Circle; // 0x30
        System::Action* OnTargetAngleChanged; // 0x38
    }; // Size: 0x40

    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::VitalAmountGui::AmountStatusGui* _StatGui; // 0x18
}; // Size: 0x20
#pragma pack(pop)
