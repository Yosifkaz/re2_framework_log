#pragma once
#include ".\GameConditionCollectorUserdata.hpp"
class BlockMapObjective__;
#pragma pack(push, 1)
class chainsaw::GameConditionCollectorUserdataMapObjective : public chainsaw::GameConditionCollectorUserdata {
public:
    chainsaw::GameConditionCollector::BlockMapObjective__* Datas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
