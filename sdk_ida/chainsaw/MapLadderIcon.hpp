#pragma once
#include ".\MapIconBase.hpp"
class PointLadder;
class chainsaw::MapLadderIconPanel;
#pragma pack(push, 1)
class chainsaw::MapLadderIcon : public chainsaw::MapIconBase {
public:
    chainsaw::LevelMapData::PointLadder* _identifier_k__BackingField; // 0x40
    chainsaw::MapLadderIconPanel* TargetIconPanel; // 0x48
}; // Size: 0x50
#pragma pack(pop)
