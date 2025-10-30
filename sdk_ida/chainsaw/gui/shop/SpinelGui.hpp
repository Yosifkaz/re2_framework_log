#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\..\via\vec3.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::shop::SpinelGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _NumText; // 0x18
    via::vec3 _DefaultPos; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
