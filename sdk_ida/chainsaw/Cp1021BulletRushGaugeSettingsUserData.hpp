#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Guid__;
class chainsaw::Cp1021CommonUVSequenceID__;
#pragma pack(push, 1)
class chainsaw::Cp1021BulletRushGaugeSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class SettingParam : public via::clr::ManagedObject {
    public:
        int32_t CharacterID; // 0x10
        int32_t UVSequenceID; // 0x14
        uint32_t UVPatternNo; // 0x18
        char pad_1c[0x4];
        System::Guid__* MessageIDs; // 0x20
    }; // Size: 0x28

    class SettingParam__ {
    }; // Size: 0x0

    chainsaw::Cp1021CommonUVSequenceID__* _IDList_k__BackingField; // 0x20
    chainsaw::Cp1021BulletRushGaugeSettingsUserData::SettingParam__* _SettingParams; // 0x28
}; // Size: 0x30
#pragma pack(pop)
