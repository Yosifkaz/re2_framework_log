#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\ChCommonEmContext.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::HpRateFlagOnParam_;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0Context : public chainsaw::ChCommonEmContext {
public:
    int32_t NowShieldState; // 0x2d8
    bool Air; // 0x2dc
    bool IsRunMode; // 0x2dd
    char pad_2de[0x2];
    int32_t ThinkType; // 0x2e0
    char pad_2e4[0x4];
    System::Guid HprateNotifyFlag; // 0x2e8
    chainsaw::ContextID__* AddArrowContextIDList; // 0x308
    chainsaw::ContextID__* AddArrow1f7ContextIDList; // 0x310
    char pad_318[0x8];
    via::vec3 ArrowDropPos; // 0x320
    char pad_33c[0x4];
}; // Size: 0x340
#pragma pack(pop)
