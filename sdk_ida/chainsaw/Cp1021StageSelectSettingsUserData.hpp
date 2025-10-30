#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Cp1021CommonUVSequenceID__;
#pragma pack(push, 1)
class chainsaw::Cp1021StageSelectSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class UVSettings : public via::clr::ManagedObject {
    public:
        int32_t SequenceID; // 0x10
        uint32_t UVSequenceNo; // 0x14
        uint32_t UVPatternNo; // 0x18
    }; // Size: 0x1c

    class StageSetting : public via::clr::ManagedObject {
    public:
        int32_t Stage; // 0x10
        char pad_14[0x4];
        System::Guid NameGuid; // 0x18
    }; // Size: 0x38

    class StageSetting__ {
    }; // Size: 0x0

    class CharacterSetting : public via::clr::ManagedObject {
    public:
        int32_t Character; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021StageSelectSettingsUserData::UVSettings* UVSettingDefault; // 0x18
        chainsaw::Cp1021StageSelectSettingsUserData::UVSettings* UVSettingLock; // 0x20
    }; // Size: 0x28

    class CharacterSetting__ {
    }; // Size: 0x0

    chainsaw::Cp1021CommonUVSequenceID__* _IDList_k__BackingField; // 0x20
    chainsaw::Cp1021StageSelectSettingsUserData::StageSetting__* StageSettings; // 0x28
    chainsaw::Cp1021StageSelectSettingsUserData::CharacterSetting__* CharacterSettings; // 0x30
}; // Size: 0x38
#pragma pack(pop)
