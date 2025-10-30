#pragma once
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::shop::SaleCaptionGui;
class chainsaw::gui::CommonCaptionGui;
class chainsaw::gui::shop::AdditionalCaptionGui;
#pragma pack(push, 1)
class chainsaw::gui::shop::ItemInfoGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::CommonCaptionGui* _CaptionGui; // 0x18
    chainsaw::gui::shop::SaleCaptionGui* _SaleCaptionGui; // 0x20
    chainsaw::gui::shop::AdditionalCaptionGui* _AdditionalCaptionGui; // 0x28
}; // Size: 0x30
#pragma pack(pop)
