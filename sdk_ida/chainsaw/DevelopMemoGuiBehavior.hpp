#pragma once
#include "..\via\Color.hpp"
#include "..\via\Size.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class via::gui::Text;
class via::gui::GUIController;
#pragma pack(push, 1)
class chainsaw::DevelopMemoGuiBehavior : public chainsaw::AppBehaviorBase {
public:
    via::gui::GUIController* GuiController; // 0x50
    via::gui::Text* MemoText; // 0x58
    System::String* _Text; // 0x60
    via::Color _Color; // 0x68
    char pad_7c[0x8];
}; // Size: 0x84
#pragma pack(pop)
