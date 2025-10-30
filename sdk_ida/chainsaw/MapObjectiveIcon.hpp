#pragma once
#include ".\MapIconBase.hpp"
class MapFloorID__;
class StatementMapObjective;
class chainsaw::MapObjectiveIconPanel;
#pragma pack(push, 1)
class chainsaw::MapObjectiveIcon : public chainsaw::MapIconBase {
public:
    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        chainsaw::MapDefine::MapFloorID__* _floors; // 0x10
    }; // Size: 0x18

    chainsaw::GameConditionCollector::StatementMapObjective* _identifier_k__BackingField; // 0x40
    chainsaw::MapObjectiveIconPanel* TargetIconPanel; // 0x48
}; // Size: 0x50
#pragma pack(pop)
