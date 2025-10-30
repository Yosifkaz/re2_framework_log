#pragma once
#include "..\..\System\Enum.hpp"
#include ".\AppGuiObjectBase.hpp"
class System::Action_2_System::Int32_System::Int32_;
class via::gui::Panel;
class chainsaw::gui::JewelIconGui;
#pragma pack(push, 1)
class chainsaw::gui::TempJewelCombineGuideGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class CombinePositionSelectGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _PositionCount_k__BackingField; // 0x10
        int32_t _PrevPosition_k__BackingField; // 0x14
        int32_t _CurrPosition_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::gui::Panel* _RootPanel; // 0x20
        via::gui::Panel* _JewelPanel; // 0x28
        System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x30
    }; // Size: 0x38

    class DecideFlashGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Panel* _FlashPanel; // 0x18
    }; // Size: 0x20

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::JewelIconGui* _JewelIconGui; // 0x18
    chainsaw::gui::TempJewelCombineGuideGui::CombinePositionSelectGui* _PositionSelectGui; // 0x20
    chainsaw::gui::TempJewelCombineGuideGui::DecideFlashGui* _FlashGui; // 0x28
}; // Size: 0x30
#pragma pack(pop)
