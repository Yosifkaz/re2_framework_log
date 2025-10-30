#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::JointControlSetting_;
class System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::LookAtControlSetting_;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::BoatLookAtUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::JointControlSetting_* _List; // 0x20
    System::Collections::Generic::List_1_chainsaw::BoatCrewPL::PlLookAt::LookAtControlSetting_* _LookAtList; // 0x28
    float _DelayRate; // 0x30
    float _LookAtDelayRate; // 0x34
    float _TargetYawLimitMin; // 0x38
    float _TargetYawLimitMax; // 0x3c
    float _TargetPitchLimitMin; // 0x40
    float _TargetPitchLimitMax; // 0x44
    chainsaw::DampingParam* _Damping; // 0x48
    float _LookAtTargetUpdateTime; // 0x50
    float _LookAtTargetDistance; // 0x54
}; // Size: 0x58
#pragma pack(pop)
