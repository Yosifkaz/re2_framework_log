#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::PlayerCameraForceTwirlerUserData::SettingInfo_;
#pragma pack(push, 1)
class chainsaw::PlayerCameraForceTwirlerUserData : public chainsaw::AppUserdataBase {
public:
    class TriggerSetting : public via::clr::ManagedObject {
    public:
        int32_t _State; // 0x10
        int32_t _Type; // 0x14
        float _Time; // 0x18
        float _EnableTime; // 0x1c
    }; // Size: 0x20

    class TwirlerSetting : public via::clr::ManagedObject {
    public:
        class BaseDirectionType__ {
        }; // Size: 0x0

        class BaseDirectionType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _DirectionType; // 0x10
        char pad_14[0xc];
        via::vec3 _Angle; // 0x20
        int32_t _Curve; // 0x3c
    }; // Size: 0x40

    class SettingInfo : public via::clr::ManagedObject {
    public:
        chainsaw::PlayerCameraForceTwirlerUserData::TriggerSetting* _Trigger; // 0x10
        chainsaw::PlayerCameraForceTwirlerUserData::TwirlerSetting* _Twirler; // 0x18
    }; // Size: 0x20

    class SettingInfo__ {
    }; // Size: 0x0

    class TriggerType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::PlayerCameraForceTwirlerUserData::SettingInfo_* _SettingInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
