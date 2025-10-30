#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_RailCar_Gm : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _RideOnType; // 0x10
    via::userdata::Variable* _RideOnStandbyOK; // 0x18
    via::userdata::Variable* _RideOnStart; // 0x20
    via::userdata::Variable* _RideOnSkip; // 0x28
    via::userdata::Variable* _RideOnEnd; // 0x30
    via::userdata::Variable* _RunSpeedRate; // 0x38
    via::userdata::Variable* _TiltRate; // 0x40
    via::userdata::Variable* _FastMove; // 0x48
    via::userdata::Variable* _Landing; // 0x50
    via::userdata::Variable* _Damage; // 0x58
    via::userdata::Variable* _Brake; // 0x60
    via::userdata::Variable* _DuringBraking; // 0x68
    via::userdata::Variable* _DistanceRate; // 0x70
    via::userdata::Variable* _BrakeAddRate; // 0x78
}; // Size: 0x80
#pragma pack(pop)
