#pragma once
#include ".\MapIconBase.hpp"
class PointGimmick;
class chainsaw::MapGimmickIconPanel;
#pragma pack(push, 1)
class chainsaw::MapGimmickIcon : public chainsaw::MapIconBase {
public:
    chainsaw::LevelMapData::PointGimmick* _identifier_k__BackingField; // 0x40
    chainsaw::MapGimmickIconPanel* TargetIconPanel; // 0x48
    bool _HasRelatedDropItem_k__BackingField; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
