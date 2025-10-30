#pragma once
#include ".\AppGuiObjectBase.hpp"
class via::gui::Text;
class FeatureGui;
class via::gui::Panel;
class CustomParamsGui;
#pragma pack(push, 1)
class chainsaw::gui::CompareCaptionGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::CommonCaptionGui::CustomParamsGui* _CustomPreviewGui; // 0x18
    chainsaw::gui::CommonCaptionGui::FeatureGui* _FeatureGui; // 0x20
    via::gui::Text* _ItemCaptionText; // 0x28
}; // Size: 0x30
#pragma pack(pop)
