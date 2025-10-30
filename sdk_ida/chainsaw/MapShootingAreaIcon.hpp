#pragma once
#include ".\MapIconBase.hpp"
class PointText;
class chainsaw::MapShootingAreaIconPanel;
class Section__;
#pragma pack(push, 1)
class chainsaw::MapShootingAreaIcon : public chainsaw::MapIconBase {
public:
    chainsaw::LevelMapData::PointText* _identifier_k__BackingField; // 0x40
    chainsaw::MapShootingAreaIconPanel* TargetIconPanel; // 0x48
    chainsaw::LevelMapData::Section__* _AllDisplaySection_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
