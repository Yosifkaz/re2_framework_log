#pragma once
#include "..\System\Guid.hpp"
#include ".\ChCommonEmContext.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::HpRateFlagOnParam_;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ContextBase : public chainsaw::ChCommonEmContext {
public:
    int32_t ThinkType; // 0x2d8
    char pad_2dc[0x4];
    System::Guid HprateNotifyFlag; // 0x2e0
    char pad_300[0x8];
    System::Guid ch1d3z0WaveStartFlag; // 0x308
    System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::HpRateFlagOnParam_* HpRateFlagOnList; // 0x328
    System::Guid DieDemoStartFlag; // 0x330
    char pad_350[0x10];
}; // Size: 0x360
#pragma pack(pop)
