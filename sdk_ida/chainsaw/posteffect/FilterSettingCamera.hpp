#pragma once
#include "..\AppBehaviorBase.hpp"
class chainsaw::PlayerCameraOverrideSettingUserData;
#pragma pack(push, 1)
class chainsaw::posteffect::FilterSettingCamera : public chainsaw::AppBehaviorBase {
public:
    uint32_t _Priority; // 0x50
    char pad_54[0x4];
    chainsaw::PlayerCameraOverrideSettingUserData* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)
