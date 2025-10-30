#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\BinocularsGuiBehavior.hpp"
class via::gui::Panel;
class OpenParam;
#pragma pack(push, 1)
class chainsaw::Cp1011BinocularsGuiBehavior : public chainsaw::BinocularsGuiBehavior {
public:
    class OpenWidnowParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        int32_t Window; // 0x10
        int32_t State; // 0x14
    }; // Size: 0x18

    class PanelColorSet : public via::clr::ManagedObject {
    public:
        via::gui::Panel* PanelCursorColor; // 0x10
        via::gui::Panel* PanelNoticeColor00; // 0x18
        via::gui::Panel* PanelNoticeColor01; // 0x20
        via::gui::Panel* PanelNoticeColor02; // 0x28
        via::gui::Panel* PanelNoticeColor03; // 0x30
        via::gui::Panel* PanelCenterColor; // 0x38
        via::gui::Panel* PanelCenterLockColor; // 0x40
    }; // Size: 0x48

    class WindowType__ {
    }; // Size: 0x0

    class StateType__ {
    }; // Size: 0x0

    class WindowType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::BinocularsGuiBehavior::OpenParam* _OpenParam; // 0x250
    chainsaw::Cp1011BinocularsGuiBehavior::OpenWidnowParam* _OpenWindowParam; // 0x258
    chainsaw::Cp1011BinocularsGuiBehavior::PanelColorSet* _PanelColorSet; // 0x260
    via::gui::Panel* _PanelSideWindow; // 0x268
}; // Size: 0x270
#pragma pack(pop)
