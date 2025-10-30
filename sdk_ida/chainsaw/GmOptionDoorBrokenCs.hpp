#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GmOptionDoorBrokenCs : public chainsaw::GmOption {
public:
    chainsaw::ContextID__* Enemies; // 0x50
    float WaitTime; // 0x58
    float LoopTime; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
