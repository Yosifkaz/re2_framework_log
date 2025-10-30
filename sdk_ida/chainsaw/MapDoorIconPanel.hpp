#pragma once
#include ".\MapIconPanelBase.hpp"
class via::gui::Scale9Grid;
#pragma pack(push, 1)
class chainsaw::MapDoorIconPanel : public chainsaw::MapIconPanelBase {
public:
    via::gui::Scale9Grid* PanelGrid; // 0x30
}; // Size: 0x38
#pragma pack(pop)
