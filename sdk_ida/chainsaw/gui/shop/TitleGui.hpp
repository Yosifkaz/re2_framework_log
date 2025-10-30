#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
class via::gui::Text;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Guid_;
class System::Collections::Generic::Dictionary_2_System::Int32_System::UInt32_;
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::shop::TitleGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    System::Collections::Generic::Dictionary_2_System::Int32_System::Guid_* _TitleNameTable; // 0x10
    System::Collections::Generic::Dictionary_2_System::Int32_System::UInt32_* _TitleIconTable; // 0x18
    via::gui::Panel* _RootPanel; // 0x20
    via::gui::Text* _TitleText; // 0x28
    via::gui::Texture* _TitleTex; // 0x30
}; // Size: 0x38
#pragma pack(pop)
