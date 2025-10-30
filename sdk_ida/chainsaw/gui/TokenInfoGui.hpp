#pragma once
#include ".\AppGuiObjectBase.hpp"
class via::gui::Text;
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::TokenInfoGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Panel* _Token01Panel; // 0x18
    via::gui::Panel* _Token02Panel; // 0x20
    via::gui::Texture* _Token01Texture; // 0x28
    via::gui::Texture* _Token02Texture; // 0x30
    via::gui::Text* _Token01Text; // 0x38
    via::gui::Text* _Token02Text; // 0x40
}; // Size: 0x48
#pragma pack(pop)
