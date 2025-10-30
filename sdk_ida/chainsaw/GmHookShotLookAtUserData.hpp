#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmHookShotLookAt::JointControlSetting_;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::GmHookShotLookAtUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::GmHookShotLookAt::JointControlSetting_* _List; // 0x20
    float _DelayRate; // 0x28
    char pad_2c[0x4];
    chainsaw::DampingParam* _Damping; // 0x30
}; // Size: 0x38
#pragma pack(pop)
