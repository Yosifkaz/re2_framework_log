#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::shop::TempNoticeGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
}; // Size: 0x18
#pragma pack(pop)
