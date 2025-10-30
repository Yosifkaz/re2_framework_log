#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmDoorOpenUserdata : public chainsaw::AppUserdataBase {
public:
    float OpenStartSpeed; // 0x20
    float OpenAccel; // 0x24
    float OpenStartSpeedRun; // 0x28
    float OpenAccelRun; // 0x2c
    float OpenDecel; // 0x30
    float OpenSpeedMax; // 0x34
    float CloseAccel; // 0x38
    float CloseSpeedMax; // 0x3c
    float PushOffset; // 0x40
    float AutoOpenRate; // 0x44
    float AutoOpenSpeedMin; // 0x48
    float DoorMarginOffset; // 0x4c
    float SecClose; // 0x50
    float NoOneOpenSpeed; // 0x54
    float NoOneOpenDecel; // 0x58
    float DoorSpeedAtDeadBodyExist; // 0x5c
    float MoveDeadBodyRadius; // 0x60
}; // Size: 0x64
#pragma pack(pop)
