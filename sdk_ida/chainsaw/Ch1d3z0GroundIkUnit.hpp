#pragma once
#include ".\AnimationControlUnit.hpp"
class chainsaw::AsyncCastRay;
class chainsaw::Ch1d3z0GroundIkUnitUserData;
class chainsaw::Ch1d3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0GroundIkUnit : public chainsaw::AnimationControlUnit {
public:
    chainsaw::Ch1d3z0GroundIkUnitUserData* _UserData_k__BackingField; // 0x50
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x58
    chainsaw::AsyncCastRay* _AsyncCastRayL_k__BackingField; // 0x60
    chainsaw::AsyncCastRay* _AsyncCastRayR_k__BackingField; // 0x68
    bool _HasCastRayRequested_k__BackingField; // 0x70
    char pad_71[0x3];
    float _CurrentAngleX_k__BackingField; // 0x74
    float _TargetAngleX_k__BackingField; // 0x78
    float _CurrentAngleZ_k__BackingField; // 0x7c
    float _TargetAngleZ_k__BackingField; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
