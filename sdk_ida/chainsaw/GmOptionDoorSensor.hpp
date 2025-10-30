#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionDoorSensor : public chainsaw::GmOption {
public:
    chainsaw::ContextID* TargetDoor; // 0x50
    int32_t Initialize; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
