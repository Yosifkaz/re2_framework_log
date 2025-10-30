#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::gui::Panel;
class chainsaw::gui::shop::TabListGui;
#pragma pack(push, 1)
class chainsaw::gui::shop::TabGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class SetupParam : public via::clr::ManagedObject {
    public:
        int32_t FocusWindow; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::shop::TabListGui* _TabListGui; // 0x18
}; // Size: 0x20
#pragma pack(pop)
