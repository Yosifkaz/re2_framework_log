#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::NpcParameterUnitBase__;
#pragma pack(push, 1)
class chainsaw::NpcParameterBase : public chainsaw::AppUserdataBase {
public:
    chainsaw::NpcParameterUnitBase__* _UnitList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
