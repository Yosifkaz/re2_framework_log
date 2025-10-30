#pragma once
#include ".\GmOption.hpp"
class chainsaw::GmRollingStoneTimeParam;
#pragma pack(push, 1)
class chainsaw::GmOptionRollingStone : public chainsaw::GmOption {
public:
    chainsaw::GmRollingStoneTimeParam* _Param; // 0x50
}; // Size: 0x58
#pragma pack(pop)
