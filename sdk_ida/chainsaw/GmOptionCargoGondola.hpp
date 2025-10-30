#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GmOptionCargoGondola : public chainsaw::GmOption {
public:
    chainsaw::ContextID__* Children; // 0x50
    chainsaw::ContextID* JackEnemy; // 0x58
}; // Size: 0x60
#pragma pack(pop)
