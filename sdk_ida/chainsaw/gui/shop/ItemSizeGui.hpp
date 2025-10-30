#pragma once
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::shop::ItemSizeGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootControl; // 0x10
    via::gui::Panel* _SizePanel; // 0x18
}; // Size: 0x20
#pragma pack(pop)
