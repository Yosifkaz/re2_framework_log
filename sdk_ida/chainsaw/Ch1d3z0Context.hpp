#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EnemyBaseContext.hpp"
class chainsaw::character::ch1d3z0::PositionInfo;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0Context : public chainsaw::EnemyBaseContext {
public:
    bool _IsUnderWater_k__BackingField; // 0x2d8
    char pad_2d9[0x3];
    int32_t _CurrentMode_k__BackingField; // 0x2dc
    int32_t _CamouflageState_k__BackingField; // 0x2e0
    char pad_2e4[0x4];
    chainsaw::character::ch1d3z0::PositionInfo* _CamouflagePositionInfo_k__BackingField; // 0x2e8
    System::Nullable_1_System::Single_ _CamouflagePositionDistance_k__BackingField; // 0x2f0
    char pad_308[0x18];
    System::Nullable_1_via::vec3_ _LastValidGround_k__BackingField; // 0x320
}; // Size: 0x35c
#pragma pack(pop)
