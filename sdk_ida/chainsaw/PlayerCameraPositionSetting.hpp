#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlayerCameraOverrideConditionUserData;
class chainsaw::PlayerCameraStateParam;
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerCameraForceTwirlerUserData;
class chainsaw::PlayerCameraSettingUserData;
class chainsaw::PlayerCameraShakeUserData;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::PlayerCameraPositionSetting : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerCameraStateParam* param; // 0x10
        int32_t trigger; // 0x18
    }; // Size: 0x1c

    chainsaw::PlayerCameraSettingUserData* _UserData; // 0x50
    chainsaw::PlayerCameraOverrideConditionUserData* _OverrideUserData; // 0x58
    chainsaw::PlayerCameraForceTwirlerUserData* _ForceTwirlerUserData; // 0x60
    chainsaw::PlayerCameraShakeUserData* _ShakeUserData; // 0x68
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater; // 0x70
    via::motion::MotionFsm2* _MotionFsm2; // 0x78
    uint32_t _PlayerRestriction; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
