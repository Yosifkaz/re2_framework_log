#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::JointControlSetting_;
class chainsaw::DampingParam;
class System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::LookAtControlSetting_;
#pragma pack(push, 1)
class chainsaw::GmHookshotHoldLookAtUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::JointControlSetting_* _List; // 0x20
    System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::LookAtControlSetting_* _LookAtList; // 0x28
    float _DelayRate; // 0x30
    float _LookAtDelayRate; // 0x34
    chainsaw::DampingParam* _Damping; // 0x38
    float _LookAtTargetUpdateTime; // 0x40
    float _LookAtTargetDistance; // 0x44
}; // Size: 0x48
#pragma pack(pop)
