#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::CraftPreviewGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class CraftItemIconGui : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Texture* _IconTex; // 0x18
    }; // Size: 0x20

    class CraftItemIconGui__ {
    }; // Size: 0x0

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::commandmenu::CraftPreviewGui::CraftItemIconGui__* _CraftItemIconGuis; // 0x18
}; // Size: 0x20
#pragma pack(pop)
