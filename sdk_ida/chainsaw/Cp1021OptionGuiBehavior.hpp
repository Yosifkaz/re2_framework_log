#pragma once
#include ".\OptionMenuDetail.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text;
class via::gui::Panel;
class chainsaw::option::OptionControlSettingHudId__;
class via::gui::Panel__;
class via::gui::Rect__;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::Cp1021OptionGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ControllerSettingPanel_Cp1021 : public chainsaw::OptionMenuDetail::DetailComponentBase {
    public:
        class TextElem : public chainsaw::AppObjectBase {
        public:
            int32_t _Id_k__BackingField; // 0x10
            char pad_14[0x4];
            via::gui::Panel* _RootPanel_k__BackingField; // 0x18
            via::gui::Text* _ButtonKeyText_k__BackingField; // 0x20
            via::gui::Text* _ButtonNameText_k__BackingField; // 0x28
        }; // Size: 0x30

        class TextElem__ {
        }; // Size: 0x0

        class RectElem : public chainsaw::AppObjectBase {
        public:
            chainsaw::option::OptionControlSettingHudId__* _Ids_k__BackingField; // 0x10
            via::gui::Rect__* _Rects_k__BackingField; // 0x18
        }; // Size: 0x20

        class RectElem__ {
        }; // Size: 0x0

        class ButtonTextureElem : public chainsaw::AppObjectBase {
        public:
            via::gui::Texture* ButtonTexture; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass8_0 {
        public:
            char pad_0[0x10];
            int32_t cType; // 0x10
            char pad_14[0x4];
            chainsaw::Cp1021OptionGuiBehavior::ControllerSettingPanel_Cp1021* __4__this; // 0x18
        }; // Size: 0x20

        chainsaw::Cp1021OptionGuiBehavior::ControllerSettingPanel_Cp1021::TextElem__* TextElems; // 0x18
        via::gui::Panel__* PadPanel; // 0x20
        chainsaw::Cp1021OptionGuiBehavior::ControllerSettingPanel_Cp1021::RectElem__* RectElems; // 0x28
    }; // Size: 0x30

    class ControllerSettingPanelPair_Cp1021 : public chainsaw::AppObjectBase {
        char pad_10[0x20];
    }; // Size: 0x30

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::Cp1021OptionGuiBehavior::ControllerSettingPanelPair_Cp1021* _ControllerSettingPair_k__BackingField; // 0x1f0
    via::gui::Panel* _OptionSwitchPanel_k__BackingField; // 0x1f8
    chainsaw::Cp1021OptionGuiBehavior::OpenParam* _OpenParam; // 0x200
}; // Size: 0x208
#pragma pack(pop)
