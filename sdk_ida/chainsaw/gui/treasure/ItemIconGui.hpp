#pragma once
#include ".\TreasureInventoryGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::treasure::ItemIconGui : public chainsaw::gui::treasure::TreasureInventoryGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Texture* _IconTex; // 0x18
}; // Size: 0x20
#pragma pack(pop)
