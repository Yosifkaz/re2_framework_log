#pragma once
#include ".\GmOMUnitBase.hpp"
class Data__;
#pragma pack(push, 1)
class chainsaw::GmMarkMatchingPuzzle : public chainsaw::GmOMUnitBase {
public:
    char pad_90[0x40];
    chainsaw::GmOptionMarkMatchingPuzzle::Data__* _OptionDatas; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
