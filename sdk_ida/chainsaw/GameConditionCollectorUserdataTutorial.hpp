#pragma once
#include ".\GameConditionCollectorUserdata.hpp"
class BlockTutorial__;
#pragma pack(push, 1)
class chainsaw::GameConditionCollectorUserdataTutorial : public chainsaw::GameConditionCollectorUserdata {
public:
    chainsaw::GameConditionCollector::BlockTutorial__* Datas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
