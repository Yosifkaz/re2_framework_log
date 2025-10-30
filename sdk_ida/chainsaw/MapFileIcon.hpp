#pragma once
#include ".\MapIconBase.hpp"
class PointFile;
class chainsaw::MapFileIconPanel;
#pragma pack(push, 1)
class chainsaw::MapFileIcon : public chainsaw::MapIconBase {
public:
    chainsaw::LevelMapData::PointFile* _identifier_k__BackingField; // 0x40
    chainsaw::MapFileIconPanel* TargetIconPanel; // 0x48
}; // Size: 0x50
#pragma pack(pop)
