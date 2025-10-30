#pragma once
#include ".\GuiCloseParamBase.hpp"
#include "..\via\Rect.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text;
class System::Action;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::SelectBrightnessBaseGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class SelectBrightnessBaseGuiCloseArgs : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class TextSet : public chainsaw::AppObjectBase {
    public:
        via::gui::Text* _Header; // 0x10
        via::gui::Text* _Top; // 0x18
        via::gui::Text* _Buttom; // 0x20
        via::gui::Text* _Dark; // 0x28
        via::gui::Text* _Bright; // 0x30
        via::gui::Text* _Header0; // 0x38
        via::gui::Text* _Top0; // 0x40
        via::gui::Text* _Buttom0; // 0x48
        via::gui::Text* _Dark0; // 0x50
        via::gui::Text* _Bright0; // 0x58
    }; // Size: 0x60

    class SelectBrightnessBaseGuiOpenArgs : public chainsaw::GuiOpenParamBase {
    public:
        System::Action* CallbackSelectedEnd; // 0x10
        System::Action* CallbackCanceledEnd; // 0x18
        System::Action* CallbackFadeInEnd; // 0x20
        bool EnableBack; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class EndType__ {
    }; // Size: 0x0

    class BrightnessGuiType__ {
    }; // Size: 0x0

    class BrightnessGuiType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float PlayFrameMax; // 0x1e8
    via::Rect BrightnessSettingRectPos; // 0x1ec
    via::Rect BrightnessHDRSettingRectPos; // 0x20c
    char pad_22c[0x4];
    chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiCloseArgs* _CloseParam; // 0x230
    via::gui::Panel* PanelSlider; // 0x238
    via::gui::Panel* PanelGauge; // 0x240
    via::gui::Panel* PanelSliderGuideL; // 0x248
    via::gui::Panel* PanelSliderGuideR; // 0x250
    System::Action* CallbackSelectedEnd; // 0x258
    System::Action* CallbackCanceledEnd; // 0x260
    chainsaw::SelectBrightnessBaseGuiBehavior::TextSet* _TextSet; // 0x268
    int32_t EndTypeValue; // 0x270
    bool EnableBack; // 0x274
    bool CurrIsOpenOtherUI; // 0x275
    char pad_276[0x2];
}; // Size: 0x278
#pragma pack(pop)
