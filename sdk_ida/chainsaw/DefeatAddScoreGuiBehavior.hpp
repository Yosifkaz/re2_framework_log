#pragma once
#include ".\DefeatAddInfoGuiBehavior.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::DefeatAddScoreGuiBehavior : public chainsaw::DefeatAddInfoGuiBehavior {
public:
    via::gui::Panel* _PanelTypeChange; // 0x268
    via::gui::Panel* _PanelScoreCountM; // 0x270
    via::gui::Text* _TextIncreaseM; // 0x278
}; // Size: 0x280
#pragma pack(pop)
