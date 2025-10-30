#pragma once
#include ".\GmOMUnitBase.hpp"
class Data__;
#pragma pack(push, 1)
class chainsaw::GmPictMatchingPuzzle : public chainsaw::GmOMUnitBase {
public:
    char pad_90[0x40];
    chainsaw::GmOptionPictMatchingPuzzle::Data__* _OptionDatas; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
