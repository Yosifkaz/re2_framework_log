#pragma once
#include ".\SelectBrightnessBaseGuiBehavior.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::SelectSDRBrightnessGammaGuiBehavior : public chainsaw::SelectBrightnessBaseGuiBehavior {
public:
    class SelectBrightnessSDRGammaGuiOpenArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiOpenArgs {
    }; // Size: 0x30

    class SelectBrightnessSDRGammaGuiCloseArgs : public chainsaw::SelectBrightnessBaseGuiBehavior::SelectBrightnessBaseGuiCloseArgs {
    }; // Size: 0x10

    via::gui::Panel* PanelFullsizeBrightness; // 0x278
    via::gui::Text* TextGuide; // 0x280
}; // Size: 0x288
#pragma pack(pop)
