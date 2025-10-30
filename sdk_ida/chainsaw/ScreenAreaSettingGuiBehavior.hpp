#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\via\Float2.hpp"
#include ".\GuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class System::Action_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::ScreenAreaSettingGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t LastSelectedIndex; // 0x10
        bool isCloseButtonGuide; // 0x14
        char pad_15[0x3];
        System::Action_1_System::Boolean_* CallbackOnClosed; // 0x18
    }; // Size: 0x20

    class GuideSizeState__ {
    }; // Size: 0x0

    class GuideSizeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ScreenAreaSettingGuiBehavior::OpenParam* _OpenParam; // 0x1e8
    chainsaw::ScreenAreaSettingGuiBehavior::CloseParam* _CloseParam; // 0x1f0
    via::gui::Panel* GridPanel; // 0x1f8
    via::gui::Panel* SizeUpPanel; // 0x200
    via::gui::Panel* SizeDownPanel; // 0x208
    bool closedGoNext; // 0x210
    char pad_211[0x3];
    float gridSize; // 0x214
    float gridChangeSize; // 0x218
    via::Float2 gridLimitLine; // 0x21c
}; // Size: 0x234
#pragma pack(pop)
