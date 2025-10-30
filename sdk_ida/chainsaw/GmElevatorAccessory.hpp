#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::GmElevatorAccessory : public chainsaw::GmOMUnitBase {
public:
    int32_t _FloorIndex; // 0x90
    char pad_94[0x4];
    chainsaw::ContextID* _ElevID; // 0x98
    bool _Outer; // 0xa0
    char pad_a1[0x7];
    chainsaw::GmElevator* _Elev; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
