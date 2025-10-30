#pragma once
#include ".\MapIconBase.hpp"
class BoatController;
class chainsaw::MapBoatIconPanel;
#pragma pack(push, 1)
class chainsaw::MapBoatIcon : public chainsaw::MapIconBase {
public:
    chainsaw::MapManager::BoatController* _identifier_k__BackingField; // 0x40
    chainsaw::MapBoatIconPanel* TargetIconPanel; // 0x48
}; // Size: 0x50
#pragma pack(pop)
