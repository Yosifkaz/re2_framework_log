#pragma once
#include ".\MapIconBase.hpp"
class chainsaw::MapEnemyIconPanel;
class chainsaw::QuestOrder;
#pragma pack(push, 1)
class chainsaw::MapEnemyIcon : public chainsaw::MapIconBase {
public:
    chainsaw::QuestOrder* _identifier_k__BackingField; // 0x40
    chainsaw::MapEnemyIconPanel* TargetIconPanel; // 0x48
}; // Size: 0x50
#pragma pack(pop)
