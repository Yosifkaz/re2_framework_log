#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
class chainsaw::gui::shop::CustomParamListGui;
class via::gui::Text;
class via::gui::Panel;
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::shop::CustomParamRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    chainsaw::gui::shop::CustomParamListGui* _ParamListGui_k__BackingField; // 0x10
    via::gui::Panel* _RootPanel; // 0x18
    via::gui::Text* _ItemNameText; // 0x20
    System::Action* OnTransactionFinished; // 0x28
}; // Size: 0x30
#pragma pack(pop)
