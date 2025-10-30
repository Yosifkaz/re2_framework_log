#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::gui::Panel;
class via::gui::Text;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::shop::TabListGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class TabElement : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* _RootControl; // 0x10
        via::gui::Text* _NameText; // 0x18
        via::gui::Texture* _FocusIconTex; // 0x20
        via::gui::Texture* _UnfocusIconTex; // 0x28
    }; // Size: 0x30

    class TabElement__ {
    }; // Size: 0x0

    class SetupParam : public via::clr::ManagedObject {
    public:
        int32_t FocusWindow; // 0x10
    }; // Size: 0x14

    int32_t _PrevFocusType_k__BackingField; // 0x10
    int32_t _CurrFocusType_k__BackingField; // 0x14
    via::gui::Panel* _RootPanel; // 0x18
    chainsaw::gui::shop::TabListGui::TabElement__* _TabElements; // 0x20
}; // Size: 0x28
#pragma pack(pop)
