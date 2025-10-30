#pragma once
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::CraftSlotResultIconGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Texture* _IconTex; // 0x18
}; // Size: 0x20
#pragma pack(pop)
