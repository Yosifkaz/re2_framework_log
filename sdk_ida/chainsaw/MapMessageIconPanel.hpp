#pragma once
#include ".\MapIconPanelBase.hpp"
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::MapMessageIconPanel : public chainsaw::MapIconPanelBase {
public:
    via::gui::Text* text; // 0x30
}; // Size: 0x38
#pragma pack(pop)
