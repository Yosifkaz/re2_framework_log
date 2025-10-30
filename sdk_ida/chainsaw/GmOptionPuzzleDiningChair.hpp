#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionPuzzleDiningChair : public chainsaw::GmOption {
public:
    bool Male; // 0x50
    char pad_51[0x7];
    chainsaw::ContextID* FemaleChair; // 0x58
    int32_t FailureNTimes; // 0x60
    int32_t Bell; // 0x64
}; // Size: 0x68
#pragma pack(pop)
