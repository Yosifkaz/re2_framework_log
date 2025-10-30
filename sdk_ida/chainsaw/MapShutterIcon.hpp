#pragma once
#include ".\MapIconBase.hpp"
class PointGate;
class chainsaw::MapShutterIconPanel;
#pragma pack(push, 1)
class chainsaw::MapShutterIcon : public chainsaw::MapIconBase {
public:
    chainsaw::LevelMapData::PointGate* _identifier_k__BackingField; // 0x40
    chainsaw::MapShutterIconPanel* TargetIconPanel; // 0x48
    int32_t _CurrStatus_k__BackingField; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
