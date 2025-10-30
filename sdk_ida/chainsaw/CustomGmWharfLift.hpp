#pragma once
#include ".\AppBehaviorBase.hpp"
class Param;
class via::GameObject__;
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::CustomGmWharfLift : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CheckFlagSettings::Param* _CkParam_Used; // 0x50
    bool _IsCloseEnd; // 0x58
    bool _IsUsed; // 0x59
    char pad_5a[0x6];
    chainsaw::GmElevator* _Elevator; // 0x60
    via::GameObject__* _EntranceDoor; // 0x68
    via::GameObject__* _ExitDoor; // 0x70
}; // Size: 0x78
#pragma pack(pop)
