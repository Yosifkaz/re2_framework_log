#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::PlayerCameraOverrideSettingUserData;
#pragma pack(push, 1)
class chainsaw::PlayerCameraOverrideConditionUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::PlayerCameraOverrideSettingUserData* Partner; // 0x20
    chainsaw::PlayerCameraOverrideSettingUserData* SuspensionBridge; // 0x28
    chainsaw::PlayerCameraOverrideSettingUserData* Stair; // 0x30
}; // Size: 0x38
#pragma pack(pop)
