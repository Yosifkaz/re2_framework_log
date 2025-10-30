#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::DampingParam;
class System::Collections::Generic::List_1_chainsaw::RailCarCrewEM::JointControl::ControlSetting_;
#pragma pack(push, 1)
class chainsaw::GmRailCarCrewEMJointControlUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::RailCarCrewEM::JointControl::ControlSetting_* _PitchList; // 0x20
    float _DelayRate; // 0x28
    char pad_2c[0x4];
    chainsaw::DampingParam* _Damping; // 0x30
}; // Size: 0x38
#pragma pack(pop)
