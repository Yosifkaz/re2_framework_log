#pragma once
#include ".\GameConditionCollectorUserdata.hpp"
class BlockPurpose__;
#pragma pack(push, 1)
class chainsaw::GameConditionCollectorUserdataPurpose : public chainsaw::GameConditionCollectorUserdata {
public:
    chainsaw::GameConditionCollector::BlockPurpose__* Datas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
