#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmElevatorDoor__;
class Param__;
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::CustomGmElevator_Flag : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmElevator* _GmElevator; // 0x50
    chainsaw::GmElevatorDoor__* _GmElevatorDoorTbl; // 0x58
    chainsaw::SetFlagSettings::Param__* _CkFlagDoorOpenTbl; // 0x60
    chainsaw::SetFlagSettings::Param__* _CkFlagDoorCloseTbl; // 0x68
}; // Size: 0x70
#pragma pack(pop)
