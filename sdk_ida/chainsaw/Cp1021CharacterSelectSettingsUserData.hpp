#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Guid__;
#pragma pack(push, 1)
class chainsaw::Cp1021CharacterSelectSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class CaptionSetting : public via::clr::ManagedObject {
    public:
        System::Guid MessagePerksDefault; // 0x10
        char pad_30[0x10];
    }; // Size: 0x40

    class Setting : public via::clr::ManagedObject {
    public:
        class MessageSetting : public via::clr::ManagedObject {
        public:
            System::Guid MessageIdName; // 0x10
            System::Guid MessageUnlockCondition; // 0x30
        }; // Size: 0x50

        int32_t Character; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021CharacterSelectSettingsUserData::Setting::MessageSetting* Message; // 0x18
        int32_t SelectTextureId; // 0x20
        int32_t SelectLockTextureId; // 0x24
        int32_t CharacterTextureId; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class Setting__ {
    }; // Size: 0x0

    chainsaw::Cp1021CharacterSelectSettingsUserData::CaptionSetting* Caption; // 0x20
    chainsaw::Cp1021CharacterSelectSettingsUserData::Setting__* Settings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
