#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ExShopBonusID__;
class System::Guid__;
#pragma pack(push, 1)
class chainsaw::Cp1021UnlockSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class UnlockCondition : public via::clr::ManagedObject {
    public:
        int32_t StageKinds; // 0x10
        int32_t Rank; // 0x14
        bool bAllCharaClear; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class UnlockCondition__ {
    }; // Size: 0x0

    class CharacterSetting : public via::clr::ManagedObject {
    public:
        int32_t KindId; // 0x10
        int32_t UnlockKindId; // 0x14
        System::Guid MessageId; // 0x18
    }; // Size: 0x38

    class CharacterSetting__ {
    }; // Size: 0x0

    class StageSetting : public via::clr::ManagedObject {
    public:
        int32_t KindId; // 0x10
        int32_t UnlockKindId; // 0x14
        System::Guid MessageId; // 0x18
    }; // Size: 0x38

    class StageSetting__ {
    }; // Size: 0x0

    class BonusSetting : public via::clr::ManagedObject {
    public:
        chainsaw::ExShopBonusID__* UnlockIds; // 0x10
        System::Guid MessageId; // 0x18
    }; // Size: 0x38

    class BonusSetting__ {
    }; // Size: 0x0

    chainsaw::Cp1021UnlockSettingsUserData::CharacterSetting__* CharacterSettings; // 0x20
    chainsaw::Cp1021UnlockSettingsUserData::StageSetting__* StageSettings; // 0x28
    chainsaw::Cp1021UnlockSettingsUserData::BonusSetting__* BonusSettings; // 0x30
}; // Size: 0x38
#pragma pack(pop)
