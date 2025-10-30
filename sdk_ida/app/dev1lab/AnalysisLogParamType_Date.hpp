#pragma once
#include ".\AnalysisLogParamTypeBase.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogParamType_Date : public app::dev1lab::AnalysisLogParamTypeBase {
public:
    System::String* _Type_k__BackingField; // 0x10
    uint32_t _Year_k__BackingField; // 0x18
    uint32_t _Month_k__BackingField; // 0x1c
    uint32_t _Day_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
