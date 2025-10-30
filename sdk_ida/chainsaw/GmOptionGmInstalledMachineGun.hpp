#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GmOptionGmInstalledMachineGun : public chainsaw::GmOption {
public:
    chainsaw::ContextID* User; // 0x50
    chainsaw::ContextID* Hericopter; // 0x58
    chainsaw::ContextID__* FixedUsers; // 0x60
    chainsaw::ContextID__* IgnoreCheckTacticsTypeUsers; // 0x68
}; // Size: 0x70
#pragma pack(pop)
