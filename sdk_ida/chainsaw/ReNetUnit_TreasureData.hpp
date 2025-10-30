#pragma once
#include ".\ReNetUnitBase.hpp"
class TresureData__;
class TresureData__;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_TreasureData : public chainsaw::ReNetUnitBase {
public:
    app::dev1lab::AnalysisLogEventParamMain_record::TresureData__* _Main_TreasureDatas; // 0x10
    int32_t _Main_TreasureCount; // 0x18
    char pad_1c[0x4];
    app::dev1lab::AnalysisLogEventParamExtra_record::TresureData__* _Extra_TreasureDatas; // 0x20
    int32_t _Extra_TreasureCount; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
