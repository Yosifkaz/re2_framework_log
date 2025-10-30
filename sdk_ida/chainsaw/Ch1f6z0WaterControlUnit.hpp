#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::Ch1f6z0WaterControlUnitUserData;
class chainsaw::character::ch1f6z0::WaterCostumeUnit;
class via::GameObject;
class chainsaw::Ch1f6z0WaterUpdater;
class chainsaw::AsyncCastRay__;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0WaterControlUnit : public chainsaw::AnimationControlUnit {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        via::vec3 rootJointPos; // 0x10
    }; // Size: 0x2c

    chainsaw::Ch1f6z0WaterControlUnitUserData* _UserData_k__BackingField; // 0x50
    via::GameObject* _GameObject_k__BackingField; // 0x58
    chainsaw::character::ch1f6z0::WaterCostumeUnit* _CostumeUnit_k__BackingField; // 0x60
    chainsaw::Ch1f6z0WaterUpdater* _WaterUpdater_k__BackingField; // 0x68
    chainsaw::AsyncCastRay__* _AsyncCastRays_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)
