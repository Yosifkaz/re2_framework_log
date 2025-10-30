#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class chainsaw::CameraShakeParam;
class System::Collections::Generic::List_1_chainsaw::PlayerCameraShakeUserData::SettingInfo_;
#pragma pack(push, 1)
class chainsaw::PlayerCameraShakeUserData : public chainsaw::AppUserdataBase {
public:
    class SettingInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* KeyName; // 0x10
        chainsaw::CameraShakeParam* Param; // 0x18
    }; // Size: 0x20

    class SettingInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        uint32_t keyHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::PlayerCameraShakeUserData::SettingInfo_* _SettingInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
