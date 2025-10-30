#pragma once
#include "..\..\..\via\Size.hpp"
#include "..\..\..\via\vec3.hpp"
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Text;
class via::gui::Scale9Grid;
class via::gui::Panel;
class via::gui::Rect;
class chainsaw::CommandMenuGuiParamHolder;
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::ModeSwitchPanelGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class AdjustableGuiBase : public chainsaw::AppObjectBase {
    public:
        via::vec3 _CurrTargetPosition_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::vec3 _CurrStartPosition_k__BackingField; // 0x30
        char pad_4c[0x4];
        float _ElapsedTime_k__BackingField; // 0x50
        char pad_54[0xc];
    }; // Size: 0x60

    class AdjustableS9GGui : public chainsaw::gui::commandmenu::ModeSwitchPanelGui::AdjustableGuiBase {
    public:
        via::gui::Scale9Grid* _RootS9G; // 0x60
    }; // Size: 0x68

    class AdjustableRectGui : public chainsaw::gui::commandmenu::ModeSwitchPanelGui::AdjustableGuiBase {
    public:
        via::gui::Rect* _RootRect; // 0x60
    }; // Size: 0x68

    class AdjustablePanelGui : public chainsaw::gui::commandmenu::ModeSwitchPanelGui::AdjustableGuiBase {
    public:
        via::gui::Panel* _Root; // 0x60
    }; // Size: 0x68

    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _ItemNameText; // 0x18
    chainsaw::gui::commandmenu::ModeSwitchPanelGui::AdjustableS9GGui* _BgGui; // 0x20
    chainsaw::gui::commandmenu::ModeSwitchPanelGui::AdjustableRectGui* _BgRectGui; // 0x28
    chainsaw::gui::commandmenu::ModeSwitchPanelGui::AdjustableS9GGui* _BgHeaderGui; // 0x30
    chainsaw::CommandMenuGuiParamHolder* _ParamHolder; // 0x38
    System::Action* _OnHide; // 0x40
}; // Size: 0x48
#pragma pack(pop)
