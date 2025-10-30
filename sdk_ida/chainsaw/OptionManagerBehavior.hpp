#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::OptionSettingUserdata;
class chainsaw::OptionGraphicsPresetUserData;
#pragma pack(push, 1)
class chainsaw::OptionManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::OptionSettingUserdata* _CommonDefaultOptionSettingUserData; // 0x50
    chainsaw::OptionSettingUserdata* _DefaultOptionSettingUserData; // 0x58
    chainsaw::OptionGraphicsPresetUserData* _OptionGraphicsPresetUserData; // 0x60
    float _PCMouseCameraSpeedMIN; // 0x68
    float _PCMouseCameraSpeedStep; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
