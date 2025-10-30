#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::TempJewelCombineGuideGui;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::CombineGuideGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::TempJewelCombineGuideGui* _JewelCombineGui; // 0x18
    via::gui::Panel* _TabLeftPanel; // 0x20
    via::gui::Panel* _TabRightPanel; // 0x28
}; // Size: 0x30
#pragma pack(pop)
