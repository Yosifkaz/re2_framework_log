#pragma once
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::AppGuiObjectBase__;
class chainsaw::gui::commandmenu::CraftMenuDrawInfo;
class chainsaw::gui::CraftWindowCraftListRootGui;
class chainsaw::gui::CraftWindowCaptionGui;
class chainsaw::gui::CraftWindowResourceGui;
class chainsaw::gui::CraftWindowTabGui;
class chainsaw::gui::CraftWindowPerksGui;
#pragma pack(push, 1)
class chainsaw::CraftWindowGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t FocusCategory; // 0x10
        char pad_14[0x4];
        chainsaw::gui::commandmenu::CraftMenuDrawInfo* DrawInfo; // 0x18
        int32_t SelectedIndex; // 0x20
        int32_t CursorIndex; // 0x24
    }; // Size: 0x28

    class OpenParam02 : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrReqItemModel_k__BackingField; // 0x1ec
    chainsaw::CraftWindowGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::gui::CraftWindowCaptionGui* _CaptionGui; // 0x1f8
    chainsaw::gui::CraftWindowTabGui* _TabGui; // 0x200
    chainsaw::gui::CraftWindowPerksGui* _PerksGui; // 0x208
    chainsaw::gui::CraftWindowResourceGui* _ResourceGui; // 0x210
    chainsaw::gui::CraftWindowCraftListRootGui* _ListRootGui; // 0x218
    chainsaw::gui::AppGuiObjectBase__* _GuiObjects; // 0x220
}; // Size: 0x228
#pragma pack(pop)
