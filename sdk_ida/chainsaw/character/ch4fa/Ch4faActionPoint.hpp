#pragma once
#include "..\..\AppBehaviorBase.hpp"
class chainsaw::character::ch4fa::ActionPointDataBase;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::Ch4faActionPoint : public chainsaw::AppBehaviorBase {
public:
    chainsaw::character::ch4fa::ActionPointDataBase* _ActionPointData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
