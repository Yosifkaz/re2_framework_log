#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GmOptionFreezingShower : public chainsaw::GmOption {
public:
    chainsaw::ContextID__* Pipe; // 0x50
    chainsaw::ContextID__* Button; // 0x58
    float TimeNaviCut; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
