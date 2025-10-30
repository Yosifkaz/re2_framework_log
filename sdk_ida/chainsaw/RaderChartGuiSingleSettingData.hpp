#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::SpCategoryEvaluationSettingBase__;
class chainsaw::StabilityEvaluationSetting__;
#pragma pack(push, 1)
class chainsaw::RaderChartGuiSingleSettingData : public chainsaw::AppObjectBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Category; // 0x10
        via::Range _Range; // 0x14
        char pad_2c[0x4];
    }; // Size: 0x30

    class Setting__ {
    }; // Size: 0x0

    int32_t _ItemId; // 0x10
    int32_t _ColorPresetType; // 0x14
    chainsaw::RaderChartGuiSingleSettingData::Setting__* _Settings; // 0x18
}; // Size: 0x20
#pragma pack(pop)
