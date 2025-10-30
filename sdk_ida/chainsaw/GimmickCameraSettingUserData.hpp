#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GimmickFixCameraSwitchParam;
class chainsaw::GimmickMotionCameraSwitchParam;
class chainsaw::GimmickOperateCameraSwitchParam;
#pragma pack(push, 1)
class chainsaw::GimmickCameraSettingUserData : public chainsaw::AppUserdataBase {
public:
    int32_t _Type; // 0x20
    char pad_24[0x4];
    chainsaw::GimmickFixCameraSwitchParam* _FixSwitchParam; // 0x28
    chainsaw::GimmickMotionCameraSwitchParam* _MotionSwitchParam; // 0x30
    chainsaw::GimmickOperateCameraSwitchParam* _OperateSwitchParam; // 0x38
}; // Size: 0x40
#pragma pack(pop)
