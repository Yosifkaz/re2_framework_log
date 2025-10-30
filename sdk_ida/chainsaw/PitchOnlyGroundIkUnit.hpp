#pragma once
#include ".\AnimationControlUnit.hpp"
class chainsaw::PitchOnlyGroundIkUnitUserData;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::PitchOnlyGroundIkUnit : public chainsaw::AnimationControlUnit {
public:
    chainsaw::PitchOnlyGroundIkUnitUserData* _UserData_k__BackingField; // 0x50
    chainsaw::AsyncCastRay* _AsyncCastRay_Front_k__BackingField; // 0x58
    chainsaw::AsyncCastRay* _AsyncCastRay_Back_k__BackingField; // 0x60
    float _CurrentAngleX_k__BackingField; // 0x68
    float _TargetAngleX_k__BackingField; // 0x6c
    float _ActiveRate_k__BackingField; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
