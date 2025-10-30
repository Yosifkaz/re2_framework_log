#pragma once
#include ".\MapIconBase.hpp"
class PointItem;
class chainsaw::MapItemIconPanel;
#pragma pack(push, 1)
class chainsaw::MapItemIcon : public chainsaw::MapIconBase {
public:
    chainsaw::LevelMapData::PointItem* _identifier_k__BackingField; // 0x40
    chainsaw::MapItemIconPanel* TargetIconPanel; // 0x48
}; // Size: 0x50
#pragma pack(pop)
