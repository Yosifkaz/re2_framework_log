#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::OptionMenuInfoData;
class chainsaw::GraphicsQualityInfoData;
class chainsaw::OptionSwitchItemInfoData;
class System::Collections::Generic::List_1_chainsaw::OptionDescInfoData_;
#pragma pack(push, 1)
class chainsaw::OptionSingleSettingData : public chainsaw::AppObjectBase {
public:
    class SettingData : public chainsaw::AppObjectBase {
    public:
        int32_t _OptionValue; // 0x10
        char pad_14[0x4];
        chainsaw::OptionMenuInfoData* _MenuInfo; // 0x18
        chainsaw::OptionSwitchItemInfoData* _SwitchInfo; // 0x20
        System::Collections::Generic::List_1_chainsaw::OptionDescInfoData_* _DescInfo; // 0x28
        chainsaw::GraphicsQualityInfoData* _GraphicsQualityInfo; // 0x30
    }; // Size: 0x38

    int32_t _OptionID; // 0x10
    char pad_14[0x4];
    chainsaw::OptionSingleSettingData::SettingData* _Data; // 0x18
}; // Size: 0x20
#pragma pack(pop)
