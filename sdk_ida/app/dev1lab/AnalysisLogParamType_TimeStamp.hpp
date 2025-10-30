#pragma once
#include ".\AnalysisLogParamTypeBase.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogParamType_TimeStamp : public app::dev1lab::AnalysisLogParamTypeBase {
public:
    System::String* _Type_k__BackingField; // 0x10
    uint32_t _Year_k__BackingField; // 0x18
    uint32_t _Month_k__BackingField; // 0x1c
    uint32_t _Day_k__BackingField; // 0x20
    uint32_t _Hour_k__BackingField; // 0x24
    uint32_t _Minute_k__BackingField; // 0x28
    uint32_t _Second_k__BackingField; // 0x2c
    uint32_t _Millisecond_k__BackingField; // 0x30
    char pad_34[0x4];
    System::String* _Timezone_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
