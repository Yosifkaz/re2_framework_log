#pragma once
#include ".\CostumeUnit.hpp"
class via::motion::MotionFsm2;
class chainsaw::Accessor_Ch1d2z0MFsmUserVariables;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::TentacleCostumeUnit : public chainsaw::character::ch1d2z0::CostumeUnit {
public:
    int32_t EdgePartsID; // 0x28
    char pad_2c[0x4];
    chainsaw::Accessor_Ch1d2z0MFsmUserVariables* _MFsmVariablesHub; // 0x30
    via::motion::Motion* _Motion_k__BackingField; // 0x38
    via::motion::MotionFsm2* _MotionFsm_k__BackingField; // 0x40
    float _AppearanceRate_k__BackingField; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
