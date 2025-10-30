#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::Ch1d2z0TentacleRotateUnitUserData;
class chainsaw::Ch1d2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0TentacleRotateUnit : public chainsaw::AnimationControlUnit {
public:
    chainsaw::Ch1d2z0TentacleRotateUnitUserData* _UserData_k__BackingField; // 0x50
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x58
    via::vec3 _CurrentTentacleAngle_k__BackingField; // 0x60
    char pad_7c[0x10];
}; // Size: 0x8c
#pragma pack(pop)
