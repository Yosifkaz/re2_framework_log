#pragma once
#include ".\MapIconPanelBase.hpp"
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::MapShutterIconPanel : public chainsaw::MapIconPanelBase {
public:
    via::gui::Texture* PanelGrid; // 0x30
}; // Size: 0x38
#pragma pack(pop)
